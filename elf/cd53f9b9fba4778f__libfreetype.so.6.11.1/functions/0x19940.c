// 功能：实现 FT_Get_SubGlyph_Info：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x636f6d70。
// 名称：FT_Get_SubGlyph_Info
// 地址：0x19940
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4
FT_Get_SubGlyph_Info
          (int param_1,uint param_2,undefined4 *param_3,uint *param_4,undefined4 *param_5,
          undefined4 *param_6,undefined4 *param_7)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;

  if (param_1 == 0) {
    return 6;
  }
  iVar6 = *(int *)(param_1 + 0x84);
  if (((iVar6 != 0) && (*(int *)(param_1 + 0x48) == 0x636f6d70)) &&
     (param_2 < *(uint *)(param_1 + 0x80))) {
    iVar7 = iVar6 + param_2 * 0x20;
    uVar1 = *(ushort *)(iVar7 + 4);
    *param_3 = *(undefined4 *)(iVar6 + param_2 * 0x20);
    *param_4 = (uint)uVar1;
    uVar2 = *(undefined4 *)(iVar7 + 0x10);
    uVar3 = *(undefined4 *)(iVar7 + 0x14);
    uVar4 = *(undefined4 *)(iVar7 + 0x18);
    uVar5 = *(undefined4 *)(iVar7 + 0x1c);
    *param_5 = *(undefined4 *)(iVar7 + 8);
    *param_6 = *(undefined4 *)(iVar7 + 0xc);
    *param_7 = uVar2;
    param_7[1] = uVar3;
    param_7[2] = uVar4;
    param_7[3] = uVar5;
  }
  return 6;
}
