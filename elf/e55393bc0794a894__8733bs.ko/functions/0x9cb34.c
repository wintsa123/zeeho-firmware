// 功能：实现 PHY_InitTxPowerByRate：初始化、分配或创建对象并建立所需关联；包含循环遍历，读写参数对象字段，使用常量 0x44f0、0x3b24、0x3c74。
// 名称：PHY_InitTxPowerByRate
// 地址：0x9cb34
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void PHY_InitTxPowerByRate(int param_1)

{
  code cVar1;
  code *pcVar2;
  code *pcVar3;
  code *pcVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x44f0);
  cVar1 = rtw_dm_ra_mask_wk_cmd[iVar5 + 7];
  pcVar2 = (code *)(iVar5 + 0x3b24);
  pcVar3 = (code *)(iVar5 + 0x3c74);
  do {
    pcVar4 = pcVar2 + -0x54;
    do {
      pcVar4 = pcVar4 + 1;
      *pcVar4 = cVar1;
    } while (pcVar4 != pcVar2);
    pcVar2 = pcVar2 + 0x54;
  } while (pcVar2 != pcVar3);
  cVar1 = rtw_dm_ra_mask_wk_cmd[iVar5 + 7];
  do {
    pcVar2 = pcVar3 + -0x54;
    do {
      pcVar2 = pcVar2 + 1;
      *pcVar2 = cVar1;
    } while (pcVar2 != pcVar3);
    pcVar3 = pcVar3 + 0x54;
  } while (pcVar3 != (code *)(iVar5 + 0x3dc4));
  return;
}
