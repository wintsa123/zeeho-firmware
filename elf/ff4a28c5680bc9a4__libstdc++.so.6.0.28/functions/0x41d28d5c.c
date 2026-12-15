// 功能：实现 _M_new_buffer：初始化、分配或创建对象并建立所需关联；调用 std::pmr::monotonic_buffer_resource::_M_new_buffer、LZCOUNT、VectorUnsignedToFloat，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_new_buffer
// 地址：0x41d28d5c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::pmr::monotonic_buffer_resource::_M_new_buffer(unsigned int, unsigned int) */

void __thiscall
std::pmr::monotonic_buffer_resource::_M_new_buffer
          (monotonic_buffer_resource *this,uint param_1,uint param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  byte bVar7;
  int iVar8;
  uint in_fpscr;
  float fVar9;

  if (param_2 < 8) {
    param_2 = 8;
  }
  piVar2 = *(int **)(this + 0x10);
  if (param_1 < *(uint *)(this + 0xc)) {
    param_1 = *(uint *)(this + 0xc);
  }
  if (param_1 + 7 < 2) {
    bVar7 = 0;
    iVar3 = (**(code **)(*piVar2 + 8))(piVar2,1);
    uVar4 = *(undefined4 *)(this + 0x1c);
    iVar5 = -6;
    pbVar6 = (byte *)(iVar3 + -6);
  }
  else {
    iVar8 = 1 << (0x20U - LZCOUNT(param_1 + 6) & 0xff);
    iVar3 = (**(code **)(*piVar2 + 8))(piVar2,iVar8);
    iVar5 = iVar8 + -7;
    uVar4 = *(undefined4 *)(this + 0x1c);
    pbVar6 = (byte *)(iVar3 + iVar5);
    if (iVar8 == 0) {
      bVar7 = 0xff;
      iVar5 = -7;
    }
    else {
      bVar7 = 0x1f - (char)LZCOUNT(iVar8);
    }
  }
  pbVar6[1] = bVar7;
  bVar1 = 0x1f - (char)LZCOUNT(param_2);
  *(undefined4 *)(pbVar6 + 3) = uVar4;
  pbVar6[2] = bVar1;
  *pbVar6 = bVar7 | bVar1;
  *(byte **)(this + 0x1c) = pbVar6;
  *(int *)(this + 4) = iVar3;
  *(int *)(this + 8) = iVar5;
  fVar9 = (float)VectorUnsignedToFloat(*(undefined4 *)(this + 0xc),(byte)(in_fpscr >> 0x16) & 3);
  *(uint *)(this + 0xc) = (uint)(0.0 < fVar9 * 1.5) * (int)(fVar9 * 1.5);
  return;
}
