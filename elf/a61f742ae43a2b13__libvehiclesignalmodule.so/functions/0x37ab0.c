// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<Aws::S3::Model::CompletedPart_const&>
// 地址：0x37ab0
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::CompletedPart, std::allocator<Aws::S3::Model::CompletedPart>
   >::_M_realloc_insert<Aws::S3::Model::CompletedPart
   const&>(__gnu_cxx::__normal_iterator<Aws::S3::Model::CompletedPart*,
   std::vector<Aws::S3::Model::CompletedPart, std::allocator<Aws::S3::Model::CompletedPart> > >,
   Aws::S3::Model::CompletedPart const&) */

void __thiscall
std::vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>::
_M_realloc_insert<Aws::S3::Model::CompletedPart_const&>
          (vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>> *this
          ,int param_2,CompletedPart *param_3)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_r1;
  uint uVar4;
  uint uVar5;
  uint extraout_r3;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;

  iVar8 = *(int *)this;
  iVar9 = *(int *)(this + 4);
  uVar6 = (iVar9 - iVar8 >> 2) * -0x6eb3e453;
  uVar5 = 0xdd67c8;
  iVar2 = param_2;
  if (uVar6 == 0xdd67c8) {
    std::__throw_length_error("vector::_M_realloc_insert");
    iVar2 = extraout_r1;
    uVar5 = extraout_r3;
  }
  uVar4 = uVar6;
  if (uVar6 == 0) {
    uVar4 = 1;
  }
  uVar7 = uVar6 + uVar4;
  if (CARRY4(uVar6,uVar4)) {
    uVar7 = uVar5;
  }
  else {
    if (uVar7 == 0) {
      pvVar1 = (void *)0x0;
      goto LAB_00037afc;
    }
    if (uVar5 <= uVar7) {
      uVar7 = uVar5;
    }
  }
  pvVar1 = operator_new(uVar7 * 0x94);
LAB_00037afc:
  Aws::S3::Model::CompletedPart::CompletedPart
            ((CompletedPart *)((iVar2 - iVar8) + (int)pvVar1),param_3);
  iVar2 = FUN_00034378(iVar8,param_2,pvVar1);
  uVar3 = FUN_00034378(param_2,iVar9,iVar2 + 0x94);
  FUN_00034054(iVar8);
  *(void **)this = pvVar1;
  *(undefined4 *)(this + 4) = uVar3;
  *(void **)(this + 8) = (void *)(uVar7 * 0x94 + (int)pvVar1);
  return;
}
