// 功能：实现 xdr_string：处理相关业务逻辑；调用 strlen、xdr_u_long、malloc、dcgettext、FUN_41db7a70，使用字符串 "out of memory "，并访问全局量 LAB_41e27260，根据条件分支处理。
// 名称：xdr_string
// 地址：0x41e2723c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_string(XDR *__xdrs,char **__cpp,u_int __maxsize)

{
  u_long uVar1;
  bool_t bVar2;
  undefined4 uVar3;
  xdr_op xVar4;
  char *__s;
  u_long local_1c [2];

  __s = *__cpp;
  local_1c[0] = 0;
  if (__xdrs->x_op == XDR_ENCODE) {
    if (__s != (char *)0x0) {
      local_1c[0] = strlen(__s);
      goto LAB_41e27260;
    }
LAB_41e27280:
    bVar2 = 0;
  }
  else {
    if (__xdrs->x_op == XDR_FREE) {
      if (__s != (char *)0x0) {
        local_1c[0] = strlen(__s);
        goto LAB_41e27260;
      }
    }
    else {
LAB_41e27260:
      bVar2 = xdr_u_long(__xdrs,local_1c);
      uVar1 = local_1c[0];
      if (((bVar2 == 0) || (__maxsize < local_1c[0])) || (local_1c[0] + 1 == 0)) goto LAB_41e27280;
      xVar4 = __xdrs->x_op;
      if (xVar4 == XDR_DECODE) {
        if (__s == (char *)0x0) {
          __s = malloc(local_1c[0] + 1);
          *__cpp = __s;
          if (__s == (char *)0x0) {
            uVar3 = dcgettext(&_libc_intl_domainname,"out of memory\n",5);
            FUN_41db7a70(0,"%s: %s","xdr_string",uVar3);
            return 0;
          }
        }
        __s[uVar1] = '\0';
      }
      else {
        if (xVar4 == XDR_FREE) {
          free(__s);
          *__cpp = (char *)0x0;
          return 1;
        }
        if (xVar4 != XDR_ENCODE) goto LAB_41e27280;
      }
      if (local_1c[0] != 0) {
        bVar2 = FUN_41e26e20(__xdrs,__s);
        return bVar2;
      }
    }
    bVar2 = 1;
  }
  return bVar2;
}
