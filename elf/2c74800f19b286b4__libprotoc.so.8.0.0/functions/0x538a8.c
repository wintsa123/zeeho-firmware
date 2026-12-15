// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<google::protobuf::compiler::java::EnumGenerator::Alias_const&>
// 地址：0x538a8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* void std::vector<google::protobuf::compiler::java::EnumGenerator::Alias,
   std::allocator<google::protobuf::compiler::java::EnumGenerator::Alias>
   >::_M_realloc_insert<google::protobuf::compiler::java::EnumGenerator::Alias
   const&>(__gnu_cxx::__normal_iterator<google::protobuf::compiler::java::EnumGenerator::Alias*,
   std::vector<google::protobuf::compiler::java::EnumGenerator::Alias,
   std::allocator<google::protobuf::compiler::java::EnumGenerator::Alias> > >,
   google::protobuf::compiler::java::EnumGenerator::Alias const&) */

void __thiscall
std::
vector<google::protobuf::compiler::java::EnumGenerator::Alias,std::allocator<google::protobuf::compiler::java::EnumGenerator::Alias>>
::_M_realloc_insert<google::protobuf::compiler::java::EnumGenerator::Alias_const&>
          (vector<google::protobuf::compiler::java::EnumGenerator::Alias,std::allocator<google::protobuf::compiler::java::EnumGenerator::Alias>>
           *this,void *param_2,undefined4 *param_3)

{
  void *__dest;
  uint uVar1;
  undefined4 uVar2;
  uint extraout_r1;
  undefined4 *unaff_r4;
  void *__dest_00;
  vector<google::protobuf::compiler::java::EnumGenerator::Alias,std::allocator<google::protobuf::compiler::java::EnumGenerator::Alias>>
  *unaff_r5;
  void *pvVar3;
  uint unaff_r7;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  size_t __n;
  void *__src;

  __src = *(void **)this;
  iVar7 = *(int *)(this + 4);
  uVar1 = 0xfffffff;
  uVar4 = iVar7 - (int)__src >> 3;
  if (uVar4 == 0xfffffff) {
    std::__throw_length_error("vector::_M_realloc_insert");
    uVar1 = extraout_r1;
    this = unaff_r5;
LAB_0005397e:
    if (uVar1 <= unaff_r7) {
      unaff_r7 = uVar1;
    }
    uVar4 = unaff_r7 << 3;
LAB_000538e4:
    __dest = operator_new(uVar4);
    iVar5 = uVar4 + (int)__dest;
    uVar2 = param_3[1];
    *(undefined4 *)((int)__dest + (int)unaff_r4) = *param_3;
    ((undefined4 *)((int)__dest + (int)unaff_r4))[1] = uVar2;
    pvVar3 = __dest;
    iVar6 = iVar5;
    if ((int)unaff_r4 < 1) goto LAB_000538fe;
LAB_00053936:
    __n = iVar7 - (int)param_2;
    memmove(__dest,__src,(size_t)unaff_r4);
    __dest_00 = (void *)((int)(unaff_r4 + 2) + (int)__dest);
    if ((int)__n < 1) {
      iVar7 = (int)__dest_00 + __n;
      goto LAB_00053952;
    }
LAB_00053962:
    memcpy(__dest_00,param_2,__n);
  }
  else {
    if (uVar4 == 0) {
      unaff_r4 = (undefined4 *)((int)param_2 - (int)__src);
      uVar4 = 8;
      goto LAB_000538e4;
    }
    unaff_r7 = uVar4 * 2;
    if (uVar4 * 2 < uVar4) {
      unaff_r4 = (undefined4 *)((int)param_2 - (int)__src);
      uVar4 = 0x7ffffff8;
      goto LAB_000538e4;
    }
    unaff_r4 = (undefined4 *)((int)param_2 - (int)__src);
    if (unaff_r7 != 0) goto LAB_0005397e;
    uVar2 = param_3[1];
    *unaff_r4 = *param_3;
    unaff_r4[1] = uVar2;
    __dest = (void *)0x0;
    pvVar3 = (void *)0x0;
    iVar5 = 0;
    iVar6 = 0;
    if (0 < (int)unaff_r4) goto LAB_00053936;
LAB_000538fe:
    __n = iVar7 - (int)param_2;
    __dest_00 = (void *)((int)(unaff_r4 + 2) + (int)pvVar3);
    __dest = pvVar3;
    iVar5 = iVar6;
    if (0 < (int)__n) goto LAB_00053962;
  }
  iVar7 = (int)__dest_00 + __n;
  if (__src == (void *)0x0) {
    *(void **)this = __dest;
    *(int *)(this + 4) = iVar7;
    *(int *)(this + 8) = iVar5;
    return;
  }
LAB_00053952:
  operator_delete(__src);
  *(void **)this = __dest;
  *(int *)(this + 4) = iVar7;
  *(int *)(this + 8) = iVar5;
  return;
}
