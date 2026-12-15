// 功能：实现 inet_net_ntop：处理相关业务逻辑；调用 coprocessor_movefromRt、sprintf，使用字符串 "%u"，并访问全局量 LAB_00015ff0，根据条件分支处理。
// 名称：inet_net_ntop
// 地址：0x15f1c
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

char * inet_net_ntop(int __af,void *__cp,int __bits,char *__buf,size_t __len)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  byte *__s;
  byte *pbVar4;
  byte *__s_00;
  byte *pbVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__af == 2) {
    if (0x20 < (uint)__bits) {
      puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar3 = 0x16;
      return (char *)0x0;
    }
    if (__bits == 0) {
      if (__len < 2) goto LAB_00015ff0;
      __len = __len - 1;
      __s = (byte *)(__buf + 1);
      *__buf = '0';
      __buf[1] = '\0';
    }
    else {
      if (__bits >> 3 != 0) {
        if (4 < __len) {
          pbVar5 = (byte *)((__bits >> 3) + (int)__cp);
          pbVar4 = __cp;
          __s_00 = (byte *)__buf;
          do {
            __cp = pbVar4 + 1;
            iVar1 = sprintf((char *)__s_00,"%u",(uint)*pbVar4);
            __s = __s_00 + iVar1;
            if (__cp == pbVar5) {
              __len = __len - iVar1;
              goto LAB_00015f98;
            }
            __len = __len - ((int)(__s + 1) - (int)__s_00);
            __s_00[iVar1] = 0x2e;
            __s[1] = 0;
            pbVar4 = __cp;
            __s_00 = __s + 1;
          } while (4 < __len);
        }
        goto LAB_00015ff0;
      }
      __s = (byte *)__buf;
      pbVar5 = __cp;
LAB_00015f98:
      uVar2 = __bits & 7;
      if (uVar2 != 0) {
        if (__len < 5) goto LAB_00015ff0;
        if ((byte *)__buf != __s) {
          __cp = __s + 1;
          *__s = 0x2e;
        }
        if ((byte *)__buf == __s) {
          __cp = __buf;
        }
        iVar1 = sprintf(__cp,"%u",(1 << uVar2) + -1 << (8 - uVar2 & 0xff) & (uint)*pbVar5);
        __len = __len - (((int)__cp + iVar1) - (int)__s);
        __s = (byte *)((int)__cp + iVar1);
      }
    }
    if (__len < 4) {
LAB_00015ff0:
      puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar3 = 0x5a;
      return (char *)0x0;
    }
    sprintf((char *)__s,"/%u",__bits);
  }
  else {
    puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    __buf = (char *)0x0;
    *puVar3 = 0x61;
  }
  return __buf;
}
