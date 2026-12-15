// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000208a8、FUN_0006e5c4，使用字符串 "EAP-SAKE: Deriving keys"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006e8bc
// 地址：0x6e8bc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0006e8bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined4 local_a0 [32];

  FUN_000204c8(2,"EAP-SAKE: Deriving keys");
  FUN_000208a8(2,"EAP-SAKE: Root-Secret-A",param_1,0x10);
  iVar1 = FUN_0006e5c4(param_1,"SAKE Master Secret A",param_4,0x10,param_3,0x10,auStack_c0,0x10);
  if (-1 < iVar1) {
    FUN_000208a8(2,"EAP-SAKE: SMS-A",auStack_c0,0x10);
    iVar1 = FUN_0006e5c4(auStack_c0,"Transient EAP Key",param_3,0x10,param_4,0x10,param_5,0x20);
    if (-1 < iVar1) {
      FUN_000208a8(2,"EAP-SAKE: TEK-Auth",param_5,0x10);
      FUN_000208a8(2,"EAP-SAKE: TEK-Cipher",param_5 + 0x10,0x10);
      FUN_000208a8(2,"EAP-SAKE: Root-Secret-B",param_2,0x10);
      iVar1 = FUN_0006e5c4(param_2,"SAKE Master Secret B",param_4,0x10,param_3,0x10,auStack_b0,0x10)
      ;
      if (-1 < iVar1) {
        FUN_000208a8(2,"EAP-SAKE: SMS-B",auStack_b0,0x10);
        puVar4 = local_a0;
        iVar1 = FUN_0006e5c4(auStack_b0,"Master Session Key",param_3,0x10,param_4,0x10,puVar4,0x80);
        if (-1 < iVar1) {
          puVar5 = local_a0 + 0x10;
          puVar6 = param_6;
          do {
            uVar2 = *puVar4;
            uVar3 = puVar4[1];
            puVar4 = puVar4 + 2;
            *puVar6 = uVar2;
            puVar6[1] = uVar3;
            puVar6 = puVar6 + 2;
          } while (puVar4 != puVar5);
          puVar4 = param_7;
          do {
            uVar2 = *puVar5;
            uVar3 = puVar5[1];
            puVar5 = puVar5 + 2;
            *puVar4 = uVar2;
            puVar4[1] = uVar3;
            puVar4 = puVar4 + 2;
          } while (puVar5 != local_a0 + 0x20);
          FUN_000208a8(2,"EAP-SAKE: MSK",param_6,0x40);
          FUN_000208a8(2,"EAP-SAKE: EMSK",param_7,0x40);
          return 0;
        }
      }
    }
  }
  return 0xffffffff;
}
