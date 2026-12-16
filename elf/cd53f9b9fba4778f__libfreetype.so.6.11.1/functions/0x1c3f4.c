// 功能：实现 FT_Get_Advance：查询、读取或获取所需数据；调用 FT_MulDiv、FT_Get_Advances，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FT_Get_Advance
// 地址：0x1c3f4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FT_Get_Advance(int param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  code *pcVar7;

  if (param_1 == 0) {
    return 0x23;
  }
  if (*(uint *)(param_1 + 0x10) <= param_2) {
    return 0x10;
  }
  pcVar7 = *(code **)(*(int *)(*(int *)(param_1 + 0x60) + 0xc) + 0x54);
  if ((pcVar7 != (code *)0x0) && (((param_3 & 3) != 0 || ((param_3 & 0xfffff) >> 0x10 == 1)))) {
    uVar3 = (*pcVar7)(param_1,param_2,1,param_3,param_4);
    if (uVar3 == 0) {
      if ((int)(param_3 << 0x1f) < 0) {
        return 0;
      }
      iVar1 = *(int *)(param_1 + 0x58);
      if (iVar1 == 0) {
        return 0x24;
      }
      puVar5 = param_4 + 1;
      uVar6 = *(undefined4 *)(iVar1 + 0x14);
      if ((param_3 & 0x10) == 0) {
        uVar6 = *(undefined4 *)(iVar1 + 0x10);
      }
      do {
        uVar2 = FT_MulDiv(*param_4,uVar6,0x40);
        puVar4 = param_4 + 1;
        *param_4 = uVar2;
        param_4 = puVar4;
      } while (puVar4 != puVar5);
      return 0;
    }
    if ((uVar3 & 0xff) != 7) {
      return uVar3;
    }
  }
  uVar3 = FT_Get_Advances(param_1,param_2,1,param_3,param_4);
  return uVar3;
}
