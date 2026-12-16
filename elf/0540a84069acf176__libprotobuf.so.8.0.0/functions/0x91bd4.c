// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<google::protobuf::UnknownField_const&>
// 地址：0x91bd4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* void std::vector<google::protobuf::UnknownField, std::allocator<google::protobuf::UnknownField>
   >::_M_realloc_insert<google::protobuf::UnknownField
   const&>(__gnu_cxx::__normal_iterator<google::protobuf::UnknownField*,
   std::vector<google::protobuf::UnknownField, std::allocator<google::protobuf::UnknownField> > >,
   google::protobuf::UnknownField const&) */

void __thiscall
std::vector<google::protobuf::UnknownField,std::allocator<google::protobuf::UnknownField>>::
_M_realloc_insert<google::protobuf::UnknownField_const&>
          (vector<google::protobuf::UnknownField,std::allocator<google::protobuf::UnknownField>>
           *this,void *param_2,undefined4 *param_3)

{
  void *__dest;
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *__n;
  void *__dest_00;
  undefined4 *puVar5;
  void *pvVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  void *__src;
  int iVar10;
  size_t __n_00;

  __src = *(void **)this;
  iVar10 = *(int *)(this + 4);
  uVar7 = iVar10 - (int)__src >> 4;
  if (uVar7 == 0x7ffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_realloc_insert");
  }
  if (uVar7 == 0) {
    __n = (undefined4 *)((int)param_2 - (int)__src);
    uVar7 = 0x10;
LAB_00091c0c:
    __dest = operator_new(uVar7);
    iVar8 = uVar7 + (int)__dest;
    uVar1 = param_3[1];
    uVar3 = param_3[2];
    uVar4 = param_3[3];
    puVar5 = (undefined4 *)((int)__dest + (int)__n);
    *puVar5 = *param_3;
    puVar5[1] = uVar1;
    puVar5[2] = uVar3;
    puVar5[3] = uVar4;
    pvVar6 = __dest;
    iVar9 = iVar8;
    if ((int)__n < 1) goto LAB_00091c26;
LAB_00091c62:
    __n_00 = iVar10 - (int)param_2;
    memmove(__dest,__src,(size_t)__n);
    __dest_00 = (void *)((int)(__n + 4) + (int)__dest);
    if ((int)__n_00 < 1) {
      iVar10 = (int)__dest_00 + __n_00;
      goto LAB_00091c7e;
    }
LAB_00091c90:
    memcpy(__dest_00,param_2,__n_00);
  }
  else {
    uVar2 = uVar7 * 2;
    if (uVar7 * 2 < uVar7) {
      __n = (undefined4 *)((int)param_2 - (int)__src);
      uVar7 = 0x7ffffff0;
      goto LAB_00091c0c;
    }
    __n = (undefined4 *)((int)param_2 - (int)__src);
    if (uVar2 != 0) {
      uVar7 = 0x7ffffff;
      if (uVar2 < 0x8000000) {
        uVar7 = uVar2;
      }
      uVar7 = uVar7 << 4;
      goto LAB_00091c0c;
    }
    uVar1 = param_3[1];
    uVar3 = param_3[2];
    uVar4 = param_3[3];
    *__n = *param_3;
    __n[1] = uVar1;
    __n[2] = uVar3;
    __n[3] = uVar4;
    __dest = (void *)0x0;
    pvVar6 = (void *)0x0;
    iVar8 = 0;
    iVar9 = 0;
    if (0 < (int)__n) goto LAB_00091c62;
LAB_00091c26:
    __n_00 = iVar10 - (int)param_2;
    __dest_00 = (void *)((int)(__n + 4) + (int)pvVar6);
    __dest = pvVar6;
    iVar8 = iVar9;
    if (0 < (int)__n_00) goto LAB_00091c90;
  }
  iVar10 = (int)__dest_00 + __n_00;
  if (__src == (void *)0x0) {
    *(void **)this = __dest;
    *(int *)(this + 4) = iVar10;
    *(int *)(this + 8) = iVar8;
    return;
  }
LAB_00091c7e:
  operator_delete(__src);
  *(void **)this = __dest;
  *(int *)(this + 4) = iVar10;
  *(int *)(this + 8) = iVar8;
  return;
}
