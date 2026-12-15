// 功能：实现 _M_default_append：设置、写入或发送数据；调用 std::__throw_length_error、operator_new、memmove、operator_delete，使用字符串 "vector::_M_default_append"，并访问全局量 LAB_0006d85c，根据条件分支处理。
// 名称：_M_default_append
// 地址：0x6d7e0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::vector<google::protobuf::FileDescriptorTables*,
   std::allocator<google::protobuf::FileDescriptorTables*> >::_M_default_append(unsigned int) */

void __thiscall
std::
vector<google::protobuf::FileDescriptorTables*,std::allocator<google::protobuf::FileDescriptorTables*>>
::_M_default_append(vector<google::protobuf::FileDescriptorTables*,std::allocator<google::protobuf::FileDescriptorTables*>>
                    *this,uint param_1)

{
  uint uVar1;
  void *__dest;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  void *__src;
  uint uVar6;

  if (param_1 == 0) {
    return;
  }
  puVar2 = *(undefined4 **)(this + 4);
  iVar3 = *(int *)this;
  uVar5 = (int)puVar2 - iVar3 >> 2;
  if (param_1 <= (uint)(*(int *)(this + 8) - (int)puVar2 >> 2)) {
    puVar4 = puVar2;
    uVar5 = param_1;
    do {
      uVar5 = uVar5 - 1;
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    } while (uVar5 != 0);
    *(undefined4 **)(this + 4) = puVar2 + param_1;
    return;
  }
  if (0x1fffffff - uVar5 < param_1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  if (param_1 < uVar5) {
    uVar6 = uVar5 * 2;
  }
  else {
    uVar6 = uVar5 + param_1;
  }
  uVar1 = 0x1fffffff;
  if (uVar6 < 0x20000000) {
    uVar1 = uVar6;
  }
  __dest = operator_new(uVar1 * 4);
  puVar2 = (undefined4 *)((int)__dest + ((int)puVar2 - iVar3));
  uVar6 = param_1;
  do {
    uVar6 = uVar6 - 1;
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  } while (uVar6 != 0);
  __src = *(void **)this;
  if (*(int *)(this + 4) - (int)__src < 1) {
    if (__src == (void *)0x0) goto LAB_0006d85c;
  }
  else {
    memmove(__dest,__src,*(int *)(this + 4) - (int)__src);
  }
  operator_delete(__src);
LAB_0006d85c:
  *(void **)this = __dest;
  *(void **)(this + 4) = (void *)((int)__dest + (param_1 + uVar5) * 4);
  *(void **)(this + 8) = (void *)((int)__dest + uVar1 * 4);
  return;
}
