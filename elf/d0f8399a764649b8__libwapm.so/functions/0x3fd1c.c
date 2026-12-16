// 功能：实现 _M_default_append：设置、写入或发送数据；调用 std::__throw_length_error、operator_new、memmove、operator_delete，使用字符串 "vector::_M_default_append"，并访问全局量 LAB_0003fdb0，根据条件分支处理。
// 名称：_M_default_append
// 地址：0x3fd1c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* std::vector<webrtc::SortKey<unsigned short>*, std::allocator<webrtc::SortKey<unsigned short>*>
   >::_M_default_append(unsigned int) */

void __thiscall
std::vector<webrtc::SortKey<unsigned_short>*,std::allocator<webrtc::SortKey<unsigned_short>*>>::
_M_default_append(vector<webrtc::SortKey<unsigned_short>*,std::allocator<webrtc::SortKey<unsigned_short>*>>
                  *this,uint param_1)

{
  void *__dest;
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  void *__src;

  if (param_1 == 0) {
    return;
  }
  iVar6 = *(int *)this;
  puVar1 = *(undefined4 **)(this + 4);
  uVar3 = (int)puVar1 - iVar6 >> 2;
  if (param_1 <= (uint)(*(int *)(this + 8) - (int)puVar1 >> 2)) {
    puVar2 = puVar1;
    uVar3 = param_1;
    do {
      uVar3 = uVar3 - 1;
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    } while (uVar3 != 0);
    *(undefined4 **)(this + 4) = puVar1 + param_1;
    return;
  }
  if (0x1fffffff - uVar3 < param_1) {
    std::__throw_length_error("vector::_M_default_append");
  }
  if (param_1 < uVar3) {
    uVar5 = uVar3 * 2;
  }
  else {
    uVar5 = uVar3 + param_1;
  }
  if (0x1ffffffe < uVar5) {
    uVar5 = 0x1fffffff;
  }
  __dest = operator_new(uVar5 * 4);
  uVar4 = param_1;
  puVar1 = (undefined4 *)(((int)puVar1 - iVar6) + (int)__dest);
  do {
    uVar4 = uVar4 - 1;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  } while (uVar4 != 0);
  __src = *(void **)this;
  if (*(int *)(this + 4) - (int)__src < 1) {
    if (__src == (void *)0x0) goto LAB_0003fdb0;
  }
  else {
    memmove(__dest,__src,*(int *)(this + 4) - (int)__src);
  }
  operator_delete(__src);
LAB_0003fdb0:
  *(void **)this = __dest;
  *(void **)(this + 4) = (void *)((int)__dest + (param_1 + uVar3) * 4);
  *(void **)(this + 8) = (void *)((int)__dest + uVar5 * 4);
  return;
}
