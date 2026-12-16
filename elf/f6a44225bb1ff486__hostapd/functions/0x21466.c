// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00026c9c、memcpy、FUN_00027d9a、FUN_000238a6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021466
// 地址：0x21466
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4
FUN_00021466(int *param_1,int param_2,int param_3,byte *param_4,int param_5,void *param_6,
            size_t param_7,int param_8)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = param_1[2];
  if ((0 < param_2) && (iVar3 = FUN_00026c9c(*(undefined4 *)(iVar3 + 0x29c)), iVar3 == 0)) {
    if ((*(uint *)(*param_1 + 0x43c) & 0x8000000) == 0) {
      return 0xffffffff;
    }
    iVar3 = param_1[2];
  }
  if (-1 < param_8 << 0x1f) {
    if ((param_4 == (byte *)0x0) ||
       ((*param_4 & param_4[1] & param_4[2] & param_4[3] & param_4[4] & param_4[5]) == 0xff)) {
      if ((param_3 == 4) || (param_3 - 10U < 3)) {
        if (param_5 - 4U < 2) {
          param_1[0x227] = param_3;
          param_1[0x228] = param_5;
          if (param_6 != (void *)0x0) {
            memcpy(param_1 + 0x229,param_6,param_7);
          }
          param_1[0x231] = param_7;
        }
        else if (param_5 - 6U < 2) {
          param_1[0x232] = param_3;
          param_1[0x233] = param_5;
          if (param_6 != (void *)0x0) {
            memcpy(param_1 + 0x234,param_6,param_7);
          }
          param_1[0x23c] = param_7;
        }
      }
      else {
        param_1[0x21c] = param_3;
        param_1[0x21d] = param_5;
        if (param_6 != (void *)0x0) {
          memcpy(param_1 + 0x21e,param_6,param_7);
        }
        param_1[0x226] = param_7;
      }
    }
    else {
      iVar1 = FUN_00027d9a(param_1,param_4);
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0x150) = param_3;
        *(int *)(iVar1 + 0x154) = param_5;
        if (param_6 != (void *)0x0) {
          memcpy((void *)(iVar1 + 0x158),param_6,param_7);
        }
        *(size_t *)(iVar1 + 0x178) = param_7;
      }
    }
  }
  uVar2 = FUN_000238a6(iVar3,param_1,param_3,param_4,param_5,param_2,1,0,0,param_6,param_7,param_8);
  return uVar2;
}
