// 功能：实现 _M_default_append：设置、写入或发送数据；调用 std::__throw_length_error、operator_new、memmove、operator_delete，使用字符串 "vector::_M_default_append"，并访问全局量 LAB_00091d50，根据条件分支处理。
// 名称：_M_default_append
// 地址：0x91cc0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::vector<google::protobuf::UnknownField, std::allocator<google::protobuf::UnknownField>
   >::_M_default_append(unsigned int) */

void __thiscall
std::vector<google::protobuf::UnknownField,std::allocator<google::protobuf::UnknownField>>::
_M_default_append(vector<google::protobuf::UnknownField,std::allocator<google::protobuf::UnknownField>>
                  *this,uint param_1)

{
  uint uVar1;
  void *__dest;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  void *__src;
  uint uVar6;

  if (param_1 == 0) {
    return;
  }
  puVar2 = *(undefined4 **)(this + 4);
  iVar4 = *(int *)this;
  uVar3 = (int)puVar2 - iVar4 >> 4;
  if (param_1 <= (uint)(*(int *)(this + 8) - (int)puVar2 >> 4)) {
    uVar3 = param_1;
    puVar5 = puVar2;
    do {
      uVar3 = uVar3 - 1;
      *(undefined8 *)(puVar5 + 2) = 0;
      *puVar5 = 0;
      puVar5 = puVar5 + 4;
    } while (uVar3 != 0);
    *(undefined4 **)(this + 4) = puVar2 + param_1 * 4;
    return;
  }
  if (0x7ffffff - uVar3 < param_1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  if (param_1 < uVar3) {
    uVar6 = uVar3 * 2;
  }
  else {
    uVar6 = uVar3 + param_1;
  }
  uVar1 = 0x7ffffff;
  if (uVar6 < 0x8000000) {
    uVar1 = uVar6;
  }
  __dest = operator_new(uVar1 * 0x10);
  puVar2 = (undefined4 *)((int)__dest + ((int)puVar2 - iVar4));
  uVar6 = param_1;
  do {
    uVar6 = uVar6 - 1;
    *(undefined8 *)(puVar2 + 2) = 0;
    *puVar2 = 0;
    puVar2 = puVar2 + 4;
  } while (uVar6 != 0);
  __src = *(void **)this;
  if (*(int *)(this + 4) - (int)__src < 1) {
    if (__src == (void *)0x0) goto LAB_00091d50;
  }
  else {
    memmove(__dest,__src,*(int *)(this + 4) - (int)__src);
  }
  operator_delete(__src);
LAB_00091d50:
  *(void **)this = __dest;
  *(void **)(this + 4) = (void *)((int)__dest + (param_1 + uVar3) * 0x10);
  *(void **)(this + 8) = (void *)((int)__dest + uVar1 * 0x10);
  return;
}
