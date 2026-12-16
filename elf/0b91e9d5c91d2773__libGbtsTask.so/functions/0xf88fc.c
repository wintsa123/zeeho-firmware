// 功能：实现 mapc_list_subfolders：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、__tls_get_addr、builtin_strncpy，使用字符串 "null"，并访问全局量 LAB_000f891a，根据条件分支处理。
// 名称：mapc_list_subfolders
// 地址：0xf88fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void mapc_list_subfolders(uint *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
    if (param_1 != (uint *)0x0) goto LAB_000f891a;
LAB_000f89c0:
    iVar3 = *(int *)(mapcAppInstData + 0xc);
    if (*(uint *)((uint)*(byte *)(mapcAppInstData + 10) * 0x1484 + iVar3 + 4) < 2) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        __android_log_print(6,&DAT_002fd634,0x2ffae0,0x2ff6e4);
      }
      iVar3 = *(int *)(mapcAppInstData + 0xc);
    }
  }
  else {
    if (param_1 == (uint *)0x0) {
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar3 + 0x14),"null",4);
      *(undefined1 *)(iVar3 + 0x18) = 0;
    }
    else {
      uVar1 = *(ushort *)((int)param_1 + 6);
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar3 + 0x14),0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_1[1],
               *param_1);
    }
    iVar3 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,"%s addr:%s",0x2ff6e4,iVar3 + 0x14);
    if (param_1 == (uint *)0x0) goto LAB_000f89c0;
LAB_000f891a:
    iVar4 = mapc_get_connection_by_addr(param_1);
    if (iVar4 == 0xff) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        __android_log_print(6,&DAT_002fd634,0x2ffaf8,0x2ff6e4);
      }
      uVar5 = 0;
      goto LAB_000f894a;
    }
    iVar3 = *(int *)(mapcAppInstData + 0xc);
    *(char *)(mapcAppInstData + 10) = (char)iVar4;
  }
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,0x2ffb64,*(undefined4 *)(iVar3 + 0x30));
  }
  *(undefined2 *)(iVar3 + 0x6a) = 0;
  *(undefined2 *)(iVar3 + 0x68) = 10;
  mapcGetSubFolderList(iVar3);
  uVar5 = 1;
LAB_000f894a:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
