// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00072b68、FUN_00072e54、FUN_000337a0、FUN_00072d14，使用字符串 "TLS context not initialized - cannot use TLS-…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00070664
// 地址：0x70664
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00070664(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_20;
  undefined4 local_1c;

  uVar4 = (*(int **)(param_1 + 0xe4))[0x1b];
  local_20 = param_3;
  local_1c = param_4;
  if (**(int **)(param_1 + 0xe4) == 0) {
    pcVar2 = "TLS context not initialized - cannot use TLS-based EAP method";
    uVar1 = 5;
  }
  else {
    iVar3 = *(int *)(param_1 + 0xe0);
    param_2[6] = param_1;
    param_2[5] = iVar3;
    iVar3 = FUN_00072b68();
    *param_2 = iVar3;
    if (iVar3 != 0) {
      if (param_4 != 0x2b) {
        uVar4 = uVar4 | 4;
      }
      local_20._0_1_ = 'h';
      local_20._1_1_ = 'o';
      local_20._2_1_ = 's';
      local_20._3_1_ = 't';
      local_1c = CONCAT13((char)param_4,0x647061);
      iVar3 = FUN_00072e54(**(undefined4 **)(param_1 + 0xe4),iVar3,param_3,uVar4,&local_20,8);
      if (iVar3 != 0) {
        FUN_000337a0(3,"SSL: Failed to configure verification of TLS peer certificate");
        FUN_00072d14(**(undefined4 **)(param_1 + 0xe4),*param_2);
        *param_2 = 0;
        return 0xffffffff;
      }
      iVar3 = *(int *)(*(int *)(param_1 + 0xe4) + 0x54);
      if (iVar3 < 1) {
        iVar3 = 0x576;
      }
      param_2[3] = iVar3;
      if (param_2[5] == 0) {
        return 0;
      }
      if (iVar3 < 0x65) {
        return 0;
      }
      param_2[3] = iVar3 + -100;
      return 0;
    }
    pcVar2 = "SSL: Failed to initialize new TLS connection";
    uVar1 = 3;
  }
  FUN_000337a0(uVar1,pcVar2);
  return 0xffffffff;
}
