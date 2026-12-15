// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b12d4、FUN_000208e8、FUN_000208a8，使用字符串 "WPS: Device Password"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000745a0
// 地址：0x745a0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000745a0(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 local_48 [4];
  undefined4 auStack_38 [5];

  uVar6 = param_3 + 1 >> 1;
  puVar5 = local_48;
  iVar1 = FUN_000b12d4(param_1 + 0xe4,0x20,param_2,uVar6,puVar5);
  if (-1 < iVar1) {
    puVar4 = (undefined4 *)(param_1 + 0x56);
    puVar7 = puVar5;
    do {
      uVar2 = *puVar7;
      uVar3 = puVar7[1];
      puVar7 = puVar7 + 2;
      *puVar4 = uVar2;
      puVar4[1] = uVar3;
      puVar4 = puVar4 + 2;
    } while (puVar7 != auStack_38);
    iVar1 = FUN_000b12d4(param_1 + 0xe4,0x20,param_2 + uVar6,param_3 >> 1,puVar5);
    if (-1 < iVar1) {
      puVar4 = (undefined4 *)(param_1 + 0x66);
      do {
        uVar2 = *puVar5;
        uVar3 = puVar5[1];
        puVar5 = puVar5 + 2;
        *puVar4 = uVar2;
        puVar4[1] = uVar3;
        puVar4 = puVar4 + 2;
      } while (puVar5 != auStack_38);
      FUN_000208e8(2,"WPS: Device Password",param_2,param_3);
      FUN_000208a8(2,"WPS: PSK1",(undefined4 *)(param_1 + 0x56),0x10);
      FUN_000208a8(2,"WPS: PSK2",(undefined4 *)(param_1 + 0x66),0x10);
      return 0;
    }
  }
  return 0xffffffff;
}
