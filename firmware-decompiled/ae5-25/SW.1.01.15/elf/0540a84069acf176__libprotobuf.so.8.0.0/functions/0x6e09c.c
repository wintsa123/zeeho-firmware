// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<google::protobuf::DescriptorPool::Tables::CheckPoint>
// 地址：0x6e09c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* void std::vector<google::protobuf::DescriptorPool::Tables::CheckPoint,
   std::allocator<google::protobuf::DescriptorPool::Tables::CheckPoint>
   >::_M_realloc_insert<google::protobuf::DescriptorPool::Tables::CheckPoint>(__gnu_cxx::__normal_iterator<google::protobuf::DescriptorPool::Tables::CheckPoint*,
   std::vector<google::protobuf::DescriptorPool::Tables::CheckPoint,
   std::allocator<google::protobuf::DescriptorPool::Tables::CheckPoint> > >,
   google::protobuf::DescriptorPool::Tables::CheckPoint&&) */

void __thiscall
std::
vector<google::protobuf::DescriptorPool::Tables::CheckPoint,std::allocator<google::protobuf::DescriptorPool::Tables::CheckPoint>>
::_M_realloc_insert<google::protobuf::DescriptorPool::Tables::CheckPoint>
          (vector<google::protobuf::DescriptorPool::Tables::CheckPoint,std::allocator<google::protobuf::DescriptorPool::Tables::CheckPoint>>
           *this,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int local_2c;

  puVar11 = *(undefined4 **)this;
  puVar10 = *(undefined4 **)(this + 4);
  iVar3 = (int)puVar10 - (int)puVar11 >> 2;
  uVar6 = iVar3 * -0x49249249;
  if (uVar6 == 0x4924924) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_realloc_insert");
  }
  if (uVar6 == 0) {
    iVar3 = (int)param_2 - (int)puVar11;
    uVar4 = 0x1c;
  }
  else {
    uVar4 = iVar3 * 0x6db6db6e;
    if ((uint)(iVar3 * 0x6db6db6e) < uVar6) {
      iVar3 = (int)param_2 - (int)puVar11;
      uVar4 = 0x7ffffff0;
    }
    else {
      iVar3 = (int)param_2 - (int)puVar11;
      if (uVar4 == 0) {
        puVar9 = (undefined4 *)0x1c;
        puVar1 = (undefined4 *)0x0;
        local_2c = 0;
        goto LAB_0006e0f6;
      }
      if (0x4924923 < uVar4) {
        uVar4 = 0x4924924;
      }
      uVar4 = uVar4 * 0x1c;
    }
  }
  puVar1 = operator_new(uVar4);
  local_2c = (int)puVar1 + uVar4;
  puVar9 = puVar1 + 7;
LAB_0006e0f6:
  uVar2 = param_3[1];
  uVar5 = param_3[2];
  uVar7 = param_3[3];
  puVar8 = (undefined4 *)(iVar3 + (int)puVar1);
  *puVar8 = *param_3;
  puVar8[1] = uVar2;
  puVar8[2] = uVar5;
  puVar8[3] = uVar7;
  uVar2 = param_3[5];
  uVar5 = param_3[6];
  puVar8[4] = param_3[4];
  puVar8[5] = uVar2;
  puVar8[6] = uVar5;
  if (param_2 != puVar11) {
    puVar8 = puVar11;
    puVar9 = puVar1;
    do {
      uVar2 = puVar8[1];
      uVar5 = puVar8[2];
      uVar7 = puVar8[3];
      puVar12 = puVar8 + 7;
      *puVar9 = *puVar8;
      puVar9[1] = uVar2;
      puVar9[2] = uVar5;
      puVar9[3] = uVar7;
      uVar2 = puVar8[5];
      uVar5 = puVar8[6];
      puVar9[4] = puVar8[4];
      puVar9[5] = uVar2;
      puVar9[6] = uVar5;
      puVar8 = puVar12;
      puVar9 = puVar9 + 7;
    } while (param_2 != puVar12);
    puVar9 = puVar1 + ((((uint)((int)param_2 + (-0x1c - (int)puVar11)) >> 2) * 0x36db6db7 &
                       0x3fffffff) + 2) * 7;
  }
  if (param_2 != puVar10) {
    puVar12 = param_2;
    puVar8 = puVar9;
    do {
      uVar2 = puVar12[1];
      uVar5 = puVar12[2];
      uVar7 = puVar12[3];
      puVar13 = puVar12 + 7;
      *puVar8 = *puVar12;
      puVar8[1] = uVar2;
      puVar8[2] = uVar5;
      puVar8[3] = uVar7;
      uVar2 = puVar12[5];
      uVar5 = puVar12[6];
      puVar8[4] = puVar12[4];
      puVar8[5] = uVar2;
      puVar8[6] = uVar5;
      puVar12 = puVar13;
      puVar8 = puVar8 + 7;
    } while (puVar13 != puVar10);
    puVar9 = puVar9 + (((uint)((int)puVar13 + (-0x1c - (int)param_2)) >> 2) * 0x36db6db7 &
                      0x3fffffff) * 7 + 7;
  }
  if (puVar11 != (undefined4 *)0x0) {
    operator_delete(puVar11);
  }
  *(undefined4 **)this = puVar1;
  *(undefined4 **)(this + 4) = puVar9;
  *(int *)(this + 8) = local_2c;
  return;
}
