// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020888、FUN_000c5846、FUN_000208a8，使用字符串 "EAP-FAST: client_random"，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006d234
// 地址：0x6d234
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0006d234(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_58 [8];
  undefined4 local_38 [9];

  FUN_00020888(2,"EAP-FAST: client_random",param_3,0x20);
  FUN_00020888(2,"EAP-FAST: server_random",param_2,0x20);
  puVar2 = local_58;
  puVar3 = param_2;
  do {
    puVar4 = puVar3 + 2;
    uVar1 = puVar3[1];
    *puVar2 = *puVar3;
    puVar2[1] = uVar1;
    puVar2 = puVar2 + 2;
    puVar3 = puVar4;
  } while (puVar4 != param_2 + 8);
  puVar2 = local_38;
  puVar3 = param_3;
  do {
    puVar4 = puVar3 + 2;
    uVar1 = puVar3[1];
    *puVar2 = *puVar3;
    puVar2[1] = uVar1;
    puVar2 = puVar2 + 2;
    puVar3 = puVar4;
  } while (puVar4 != param_3 + 8);
  FUN_000c5846(param_1,0x20,"PAC to master secret label hash",local_58,0x40,param_4,0x30);
  FUN_000208a8(2,"EAP-FAST: master_secret",param_4,0x30);
  return;
}
