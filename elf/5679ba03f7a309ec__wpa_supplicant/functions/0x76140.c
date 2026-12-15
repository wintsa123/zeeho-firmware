// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020888、FUN_00075f64、FUN_00075f76，使用字符串 "WPS: * Requested Device Type"，包含循环遍历，读写参数对象字段。
// 名称：FUN_00076140
// 地址：0x76140
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00076140(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_4;
  for (iVar1 = 0; iVar1 != param_3; iVar1 = iVar1 + 1) {
    iVar2 = param_4 + iVar1 * 8;
    FUN_00020888(2,"WPS: * Requested Device Type",iVar2,8,iVar3);
    FUN_00075f64(param_2,0x106a);
    FUN_00075f64(param_2,8);
    FUN_00075f76(param_2,iVar2,8);
  }
  return 0;
}
