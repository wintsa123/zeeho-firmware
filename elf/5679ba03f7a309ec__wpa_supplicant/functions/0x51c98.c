// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、p、FUN_0004b27a、FUN_000257a0、FUN_000256e6，使用字符串 "P2P: Clear Action TX work @%p (wait_time=%u)"，并访问全局量 LAB_0004b34c_1，根据条件分支处理。
// 名称：FUN_00051c98
// 地址：0x51c98
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00051c98(int *param_1,undefined4 param_2,void *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = param_1[800];
  if (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 0x18);
    FUN_000204c8(2,"P2P: Clear Action TX work @%p (wait_time=%u)",iVar1,
                 *(undefined4 *)(iVar3 + 0x1c),param_1,param_2);
    if (*(int *)(iVar3 + 0x1c) == 0) {
      FUN_0004b27a(param_1 + 800);
    }
    else {
      FUN_000257a0(&LAB_0004b34c_1,param_1,0);
      FUN_000256e6(0,*(int *)(iVar3 + 0x1c) * 1000,&LAB_0004b34c_1,param_1,0);
    }
  }
  iVar1 = *(int *)(*param_1 + 0x60);
  if ((iVar1 != 0) && (*(int *)(*param_1 + 0x90) == 0)) {
    if (param_8 == 1) {
      uVar2 = 1;
    }
    else if (param_8 == 2) {
      uVar2 = 2;
    }
    else {
      uVar2 = 0;
    }
    FUN_00057fc8(iVar1,param_2,param_3,param_4,param_5,uVar2);
    if ((((param_8 != 0) && (param_1[0x2e3] != 0)) &&
        ((iVar1 = memcmp(param_3,(void *)((int)param_1 + 0xb96),6), iVar1 == 0 ||
         (iVar1 = memcmp(param_3,param_1 + 0x2e4,6), iVar1 == 0)))) &&
       ((int)((uint)*(byte *)(param_1 + 0x312) << 0x1b) < 0)) {
      param_1[0x2e3] = 0;
      FUN_00020a34(param_1,2,"P2P: No ACK for PD Req during p2p_connect-auto");
      FUN_00020b58(param_1[5],3,"P2P-FALLBACK-TO-GO-NEG reason=no-ACK-to-PD-Req");
      FUN_000519ec(param_1,0);
      return;
    }
  }
  return;
}
