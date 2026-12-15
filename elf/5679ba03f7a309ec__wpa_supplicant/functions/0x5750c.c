// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000257a0、FUN_00054846、FUN_000256e6，使用字符串 "Disabling Extended Listen Timing"，并访问全局量 LAB_00057540，根据条件分支处理。
// 名称：FUN_0005750c
// 地址：0x5750c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0005750c(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;

  if (((param_2 < 0x10000) && (param_3 < 0x10000)) && (param_2 <= param_3)) {
    if (param_2 == 0) {
      if (param_3 == 0) {
LAB_00057540:
        FUN_000257a0(&LAB_0005771c_1,param_1,0,param_4,param_1,param_2);
        if (param_3 == 0) {
          FUN_00054846(param_1,"Disabling Extended Listen Timing");
          *(undefined4 *)(param_1 + 0x584) = 0;
          *(undefined4 *)(param_1 + 0x588) = 0;
        }
        else {
          FUN_00054846(param_1,"Enabling Extended Listen Timing: period %u msec, interval %u msec",
                       param_2,param_3);
          *(uint *)(param_1 + 0x588) = param_3;
          *(uint *)(param_1 + 0x584) = param_2;
          *(uint *)(param_1 + 0x58c) = param_3 / 1000;
          iVar1 = (param_3 % 1000) * 1000;
          *(int *)(param_1 + 0x590) = iVar1;
          FUN_000256e6(param_3 / 1000,iVar1,&LAB_0005771c_1,param_1,0);
        }
        return 0;
      }
    }
    else if (param_3 != 0) goto LAB_00057540;
  }
  FUN_00054846(param_1,"Invalid Extended Listen Timing request: period=%u interval=%u",param_2,
               param_3);
  return 0xffffffff;
}
