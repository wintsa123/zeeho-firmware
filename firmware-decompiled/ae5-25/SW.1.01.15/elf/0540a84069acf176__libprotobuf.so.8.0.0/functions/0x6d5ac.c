// 功能：实现 _M_default_append：设置、写入或发送数据；调用 std::__throw_length_error、operator_new、operator_delete，使用字符串 "vector::_M_default_append"，并访问全局量 LAB_0006d656，根据条件分支处理。
// 名称：_M_default_append
// 地址：0x6d5ac
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::vector<std::pair<google::protobuf::Descriptor const*, int>,
   std::allocator<std::pair<google::protobuf::Descriptor const*, int> >
   >::_M_default_append(unsigned int) */

void __thiscall
std::
vector<std::pair<google::protobuf::Descriptor_const*,int>,std::allocator<std::pair<google::protobuf::Descriptor_const*,int>>>
::_M_default_append(vector<std::pair<google::protobuf::Descriptor_const*,int>,std::allocator<std::pair<google::protobuf::Descriptor_const*,int>>>
                    *this,uint param_1)

{
  uint uVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  void *pvVar7;
  undefined4 *puVar8;
  uint uVar9;
  void *pvVar10;
  bool bVar11;

  if (param_1 == 0) {
    return;
  }
  puVar3 = *(undefined4 **)(this + 4);
  iVar5 = *(int *)this;
  uVar6 = (int)puVar3 - iVar5 >> 3;
  if (param_1 <= (uint)(*(int *)(this + 8) - (int)puVar3 >> 3)) {
    uVar6 = param_1;
    puVar8 = puVar3;
    do {
      uVar6 = uVar6 - 1;
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8 = puVar8 + 2;
    } while (uVar6 != 0);
    *(undefined4 **)(this + 4) = puVar3 + param_1 * 2;
    return;
  }
  if (0xfffffff - uVar6 < param_1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  if (param_1 < uVar6) {
    uVar9 = uVar6 * 2;
  }
  else {
    uVar9 = uVar6 + param_1;
  }
  uVar1 = 0xfffffff;
  if (uVar9 < 0x10000000) {
    uVar1 = uVar9;
  }
  pvVar2 = operator_new(uVar1 * 8);
  puVar3 = (undefined4 *)((int)pvVar2 + ((int)puVar3 - iVar5));
  uVar9 = param_1;
  do {
    uVar9 = uVar9 - 1;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3 = puVar3 + 2;
  } while (uVar9 != 0);
  pvVar10 = *(void **)this;
  pvVar7 = *(void **)(this + 4);
  if (pvVar10 == pvVar7) {
    if (pvVar10 == (void *)0x0) goto LAB_0006d656;
  }
  else {
    uVar9 = 0;
    do {
      bVar11 = uVar9 != (uint)((int)pvVar7 + (-8 - (int)pvVar10)) >> 3;
      puVar3 = (undefined4 *)((int)pvVar10 + uVar9 * 8);
      puVar8 = (undefined4 *)(uVar9 * 8 + (int)pvVar2);
      uVar9 = uVar9 + 1;
      uVar4 = puVar3[1];
      *puVar8 = *puVar3;
      puVar8[1] = uVar4;
    } while (bVar11);
  }
  operator_delete(pvVar10);
LAB_0006d656:
  *(void **)this = pvVar2;
  *(void **)(this + 4) = (void *)((int)pvVar2 + (param_1 + uVar6) * 8);
  *(void **)(this + 8) = (void *)((int)pvVar2 + uVar1 * 8);
  return;
}
