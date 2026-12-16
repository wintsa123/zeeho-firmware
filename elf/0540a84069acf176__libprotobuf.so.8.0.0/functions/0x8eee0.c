// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<google::protobuf::TextFormat::ParseInfoTree*const&>
// 地址：0x8eee0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* void std::vector<google::protobuf::TextFormat::ParseInfoTree*,
   std::allocator<google::protobuf::TextFormat::ParseInfoTree*>
   >::_M_realloc_insert<google::protobuf::TextFormat::ParseInfoTree*
   const&>(__gnu_cxx::__normal_iterator<google::protobuf::TextFormat::ParseInfoTree**,
   std::vector<google::protobuf::TextFormat::ParseInfoTree*,
   std::allocator<google::protobuf::TextFormat::ParseInfoTree*> > >,
   google::protobuf::TextFormat::ParseInfoTree* const&) */

void __thiscall
std::
vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>
::_M_realloc_insert<google::protobuf::TextFormat::ParseInfoTree*const&>
          (vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>
           *this,void *param_2,undefined4 *param_3)

{
  uint uVar1;
  void *__dest;
  undefined4 *__n;
  void *__dest_00;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  size_t __n_00;
  void *__src;

  __src = *(void **)this;
  iVar6 = *(int *)(this + 4);
  uVar1 = iVar6 - (int)__src >> 2;
  if (uVar1 == 0x1fffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_realloc_insert");
  }
  if (uVar1 == 0) {
    __n = (undefined4 *)((int)param_2 - (int)__src);
    uVar3 = 4;
LAB_0008ef1c:
    __dest = operator_new(uVar3);
    iVar4 = uVar3 + (int)__dest;
    *(undefined4 *)((int)__dest + (int)__n) = *param_3;
    pvVar2 = __dest;
    iVar5 = iVar4;
    if ((int)__n < 1) goto LAB_0008ef30;
LAB_0008ef62:
    __n_00 = iVar6 - (int)param_2;
    memmove(__dest,__src,(size_t)__n);
    __dest_00 = (void *)((int)(__n + 1) + (int)__dest);
    if ((int)__n_00 < 1) {
      iVar6 = (int)__dest_00 + __n_00;
      goto LAB_0008ef7e;
    }
LAB_0008ef8e:
    memcpy(__dest_00,param_2,__n_00);
  }
  else {
    uVar3 = uVar1 * 2;
    if (uVar1 * 2 < uVar1) {
      __n = (undefined4 *)((int)param_2 - (int)__src);
      uVar3 = 0x7ffffffc;
      goto LAB_0008ef1c;
    }
    __n = (undefined4 *)((int)param_2 - (int)__src);
    if (uVar3 != 0) {
      if (0x1ffffffe < uVar3) {
        uVar3 = 0x1fffffff;
      }
      uVar3 = uVar3 << 2;
      goto LAB_0008ef1c;
    }
    *__n = *param_3;
    __dest = (void *)0x0;
    pvVar2 = (void *)0x0;
    iVar4 = 0;
    iVar5 = 0;
    if (0 < (int)__n) goto LAB_0008ef62;
LAB_0008ef30:
    __n_00 = iVar6 - (int)param_2;
    __dest_00 = (void *)((int)(__n + 1) + (int)pvVar2);
    __dest = pvVar2;
    iVar4 = iVar5;
    if (0 < (int)__n_00) goto LAB_0008ef8e;
  }
  iVar6 = (int)__dest_00 + __n_00;
  if (__src == (void *)0x0) {
    *(void **)this = __dest;
    *(int *)(this + 4) = iVar6;
    *(int *)(this + 8) = iVar4;
    return;
  }
LAB_0008ef7e:
  operator_delete(__src);
  *(void **)this = __dest;
  *(int *)(this + 4) = iVar6;
  *(int *)(this + 8) = iVar4;
  return;
}
