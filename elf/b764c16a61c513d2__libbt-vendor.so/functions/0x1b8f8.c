// 功能：查找 profile_by_handle_dcid_scid。
// 名称：find_profile_by_handle_dcid_scid
// 地址：0x1b8f8
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

undefined4 * find_profile_by_handle_dcid_scid(int param_1,ushort param_2,uint param_3,uint param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool bVar3;

  puVar1 = *(undefined4 **)(param_1 + 8);
  if ((undefined4 *)(param_1 + 8) != puVar1) {
    puVar2 = (undefined4 *)*puVar1;
    do {
      if (((*(ushort *)(puVar1 + 2) == (param_2 & 0xfff)) && (*(ushort *)(puVar1 + 3) == param_3))
         && (*(ushort *)((int)puVar1 + 0xe) == param_4)) {
        return puVar1;
      }
      bVar3 = (undefined4 *)(param_1 + 8) != puVar2;
      puVar1 = puVar2;
      puVar2 = (undefined4 *)*puVar2;
    } while (bVar3);
  }
  return (undefined4 *)0x0;
}
