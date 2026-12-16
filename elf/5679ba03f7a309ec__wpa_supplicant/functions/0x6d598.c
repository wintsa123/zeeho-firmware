// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00085478、FUN_0008549c、CID、key、FUN_000252ba，使用字符串 "EAP-PAX: CID (nai) or key (password) not conf…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006d598
// 地址：0x6d598
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006d598(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  char *pcVar6;
  undefined4 *puVar7;
  undefined4 local_20;
  int local_1c;
  undefined4 uStack_18;

  local_20 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  iVar1 = FUN_00085478(param_1,&local_20);
  puVar2 = (undefined4 *)FUN_0008549c(param_1,&local_1c);
  if ((iVar1 == 0) || (puVar2 == (undefined4 *)0x0)) {
    pcVar6 = "EAP-PAX: CID (nai) or key (password) not configured";
  }
  else {
    if (local_1c == 0x10) {
      puVar3 = (undefined4 *)FUN_000252ba(0xa0);
      if (puVar3 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      *puVar3 = 0;
      iVar1 = FUN_00025314(iVar1,local_20);
      puVar3[0x12] = iVar1;
      if (iVar1 == 0) {
        FUN_0006d582(param_1,puVar3);
        return (undefined4 *)0x0;
      }
      puVar3[0x13] = local_20;
      puVar4 = puVar2;
      puVar7 = puVar3 + 0x14;
      do {
        puVar5 = puVar4 + 1;
        *puVar7 = *puVar4;
        puVar4 = puVar5;
        puVar7 = puVar7 + 1;
      } while (puVar5 != puVar2 + 4);
      return puVar3;
    }
    pcVar6 = "EAP-PAX: Invalid PSK length";
  }
  FUN_000204c8(3,pcVar6);
  return (undefined4 *)0x0;
}
