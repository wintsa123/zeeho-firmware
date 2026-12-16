// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、strlen、FUN_00017eec、strncmp、FUN_00017e3c，操作全局量 LAB_00017f3a、LAB_00017f66，根据条件分支处理，包含循环遍历。
// 名称：FUN_00017f22
// 地址：0x17f22
// 组件：init
// 反编译器：Ghidra 12.2

int * FUN_00017f22(byte *param_1,char *param_2,size_t param_3,void *param_4,byte param_5,
                  char param_6)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  char *__s;
  uint __n;
  undefined4 local_2c [2];

  __n = (uint)param_5;
  __s = param_2;
LAB_00017f3a:
  pcVar1 = strchr(__s,0x2e);
  if (pcVar1 == (char *)0x0) {
    uVar5 = strlen(__s);
  }
  else {
    uVar5 = (int)pcVar1 - (int)__s;
  }
  uVar5 = uVar5 & 0xff;
  if (uVar5 != 0) {
    if (*(int *)(param_1 + 0x10) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      goto LAB_00017f66;
    }
    if (param_6 != '\0') {
      param_1 = param_1 + 0x10;
LAB_00017f76:
      param_1 = (byte *)FUN_00017eec(__s,uVar5,param_1);
      do {
        if (param_1 == (byte *)0x0) {
          return (int *)0x0;
        }
        if (uVar5 < *param_1) {
LAB_00017f9e:
          if (*(int *)(param_1 + 8) == 0) goto LAB_00017fa6;
          uVar2 = *(undefined4 *)(param_1 + 8);
        }
        else {
          if (uVar5 <= *param_1) {
            iVar3 = strncmp(__s,(char *)(param_1 + 0x14),uVar5);
            if (iVar3 == 0) {
              if (pcVar1 == (char *)0x0) {
                if (*(int *)(param_1 + 4) != 0) {
                  piVar4 = (int *)FUN_00017e3c(*(undefined4 *)(param_1 + 4));
                  return piVar4;
                }
                if (param_6 == '\0') {
                  return (int *)0x0;
                }
                piVar4 = (int *)FUN_00017dfc(param_3 + 0x85,local_2c);
                if (piVar4 == (int *)0x0) {
                  return (int *)0x0;
                }
                memcpy(piVar4 + 0x21,param_2,param_3);
                *(undefined1 *)((int)piVar4 + param_3 + 0x84) = 0;
                *piVar4 = __n << 0x18;
                memcpy(piVar4 + 1,param_4,__n);
                *(undefined1 *)((int)piVar4 + __n + 4) = 0;
                FUN_00017eea();
                *(undefined4 *)(param_1 + 4) = local_2c[0];
                return piVar4;
              }
              __s = pcVar1 + 1;
              goto LAB_00017f3a;
            }
            if (iVar3 < 0) goto LAB_00017f9e;
          }
          if (*(int *)(param_1 + 0xc) == 0) {
            if (param_6 == '\0') {
              return (int *)0x0;
            }
            param_1 = param_1 + 0xc;
            goto LAB_00017f76;
          }
          uVar2 = *(undefined4 *)(param_1 + 0xc);
        }
LAB_00017f66:
        param_1 = (byte *)FUN_00017e3c(uVar2);
      } while( true );
    }
  }
  return (int *)0x0;
LAB_00017fa6:
  if (param_6 == '\0') {
    return (int *)0x0;
  }
  param_1 = param_1 + 8;
  goto LAB_00017f76;
}
