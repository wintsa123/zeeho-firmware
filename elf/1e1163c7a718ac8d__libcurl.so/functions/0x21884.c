// 功能：内部函数：作为内部辅助例程执行数据处理；调用 curl_strnequal、FUN_00020e30、FUN_00021340、failure，使用字符串 "NTLM auth restarted"，并访问全局量 DAT_00058fd8，根据条件分支处理。
// 名称：FUN_00021884
// 地址：0x21884
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00021884(undefined4 param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;

  iVar5 = param_2 + 0x210;
  piVar6 = (int *)(param_2 + 0x1e8);
  if (param_3 == 0) {
    iVar5 = param_2 + 0x1ec;
    piVar6 = (int *)(param_2 + 0x1e4);
  }
  iVar3 = curl_strnequal(param_4,&DAT_00058fd8,4,param_4,param_4);
  if (iVar3 == 0) {
    return 0x3d;
  }
  pbVar4 = (byte *)(param_4 + 4);
  bVar1 = *(byte *)(param_4 + 4);
  while (uVar2 = (uint)bVar1, uVar2 != 0) {
    bVar7 = 0x1f < uVar2;
    if (uVar2 != 0x20) {
      bVar7 = 3 < uVar2 - 9;
    }
    if (bVar7 && (uVar2 != 0x20 && uVar2 - 9 != 4)) {
      iVar3 = (*DAT_0007587c)();
      *(int *)(iVar5 + 0x1c) = iVar3;
      if (iVar3 == 0) {
        return 0x1b;
      }
      *piVar6 = 2;
      return 0;
    }
    pbVar4 = pbVar4 + 1;
    bVar1 = *pbVar4;
  }
  iVar5 = *piVar6;
  if (iVar5 == 4) {
    FUN_00020e30(param_1,"NTLM auth restarted");
    FUN_00021340(param_2 + 0x1ec);
    FUN_00021340(param_2 + 0x210);
LAB_000218fc:
    *piVar6 = 1;
    return 0;
  }
  if (iVar5 == 3) {
    FUN_00020e30(param_1,"NTLM handshake rejected");
    FUN_00021340(param_2 + 0x1ec);
    FUN_00021340(param_2 + 0x210);
    *piVar6 = 0;
  }
  else {
    if (iVar5 == 0) goto LAB_000218fc;
    FUN_00020e30(param_1,"NTLM handshake failure (internal error)");
  }
  return 9;
}
