// 功能：实现 FT_Outline_Get_Bitmap：查询、读取或获取所需数据；调用 FT_Outline_Render，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Outline_Get_Bitmap
// 地址：0x1c520
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Outline_Get_Bitmap(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int local_38 [2];
  uint local_30;

  if (param_3 == 0) {
    return 6;
  }
  uVar2 = (uint)*(byte *)(param_3 + 0x12);
  local_30 = 0;
  bVar5 = 1 < uVar2;
  bVar3 = uVar2 != 2;
  if (bVar3) {
    bVar5 = uVar2 != 5;
  }
  bVar4 = uVar2 == 6;
  if (!bVar5 || (!bVar3 || bVar4)) {
    uVar2 = 1;
  }
  if (!bVar5 || (!bVar3 || bVar4)) {
    local_30 = uVar2;
  }
  local_38[0] = param_3;
  uVar1 = FT_Outline_Render(param_1,param_2,local_38);
  return uVar1;
}
