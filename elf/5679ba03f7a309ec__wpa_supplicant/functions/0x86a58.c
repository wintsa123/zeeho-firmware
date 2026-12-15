// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00074788、snprintf、FUN_000a016c，使用字符串 "%08d"，并访问全局量 DAT_00143d17，根据条件分支处理。
// 名称：FUN_00086a58
// 地址：0x86a58
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_00086a58(int param_1,undefined4 param_2,char *param_3,char *param_4,uint param_5,
                 undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 local_24 [2];

  if (*(int *)(param_1 + 0xa74) != 0) {
    if (param_3 == (char *)0x0) {
      iVar1 = FUN_00074788(local_24);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
      uVar2 = snprintf(param_4,param_5,"%08d",local_24[0]);
      if ((int)uVar2 < 0) {
        return 0xffffffff;
      }
      if (param_5 <= uVar2) {
        return 0xffffffff;
      }
      param_3 = param_4;
    }
    else if (param_4 == (char *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = snprintf(param_4,param_5,"%s",param_3);
      if ((int)uVar2 < 0) {
        return 0xffffffff;
      }
      if (param_5 <= uVar2) {
        return 0xffffffff;
      }
    }
    iVar1 = FUN_000a016c(**(undefined4 **)(*(int *)(param_1 + 0xa74) + 0x28),param_2,&DAT_00143d17,
                         param_3,param_6);
    if (iVar1 == 0) {
      return uVar2;
    }
  }
  return 0xffffffff;
}
