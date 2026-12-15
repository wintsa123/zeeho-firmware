// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<audio::audio_output_src_parameter_t_const&>
// 地址：0x26f60
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* void std::vector<audio::audio_output_src_parameter_t,
   std::allocator<audio::audio_output_src_parameter_t>
   >::_M_realloc_insert<audio::audio_output_src_parameter_t
   const&>(__gnu_cxx::__normal_iterator<audio::audio_output_src_parameter_t*,
   std::vector<audio::audio_output_src_parameter_t,
   std::allocator<audio::audio_output_src_parameter_t> > >, audio::audio_output_src_parameter_t
   const&) */

void __thiscall
std::vector<audio::audio_output_src_parameter_t,std::allocator<audio::audio_output_src_parameter_t>>
::_M_realloc_insert<audio::audio_output_src_parameter_t_const&>
          (vector<audio::audio_output_src_parameter_t,std::allocator<audio::audio_output_src_parameter_t>>
           *this,void *param_2,undefined4 *param_3)

{
  void *__dest;
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint extraout_r2;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *unaff_r4;
  undefined4 uVar10;
  size_t __n;
  void *__dest_00;
  int iVar11;
  size_t __n_00;
  void *unaff_r9;
  void *__src;

  __src = *(void **)this;
  iVar11 = *(int *)(this + 4);
  __n = 0xc4ec4ec5;
  iVar6 = iVar11 - (int)__src >> 2;
  uVar7 = iVar6 * -0x3b13b13b;
  if (uVar7 == 0x2762762) {
    std::__throw_length_error("vector::_M_realloc_insert");
    uVar3 = extraout_r2;
LAB_00027062:
    if (0x2762761 < uVar3) {
      uVar3 = 0x2762762;
    }
    uVar3 = uVar3 * 0x34;
    param_3 = unaff_r4;
    param_2 = unaff_r9;
LAB_00026fa6:
    __dest = operator_new(uVar3);
    iVar6 = uVar3 + (int)__dest;
  }
  else {
    if (uVar7 == 0) {
      __n = (int)param_2 - (int)__src;
      uVar3 = 0x34;
      goto LAB_00026fa6;
    }
    uVar3 = iVar6 * -0x76276276;
    if ((uint)(iVar6 * -0x76276276) < uVar7) {
      __n = (int)param_2 - (int)__src;
      uVar3 = 0x7fffffe8;
      goto LAB_00026fa6;
    }
    __n = (int)param_2 - (int)__src;
    unaff_r4 = param_3;
    unaff_r9 = param_2;
    if (uVar3 != 0) goto LAB_00027062;
    __dest = (void *)0x0;
    iVar6 = 0;
  }
  puVar4 = (undefined4 *)((int)__dest + __n);
  puVar8 = param_3;
  do {
    puVar9 = puVar8 + 4;
    uVar10 = puVar8[1];
    puVar5 = puVar4 + 4;
    uVar1 = puVar8[2];
    uVar2 = puVar8[3];
    *puVar4 = *puVar8;
    puVar4[1] = uVar10;
    puVar4[2] = uVar1;
    puVar4[3] = uVar2;
    puVar4 = puVar5;
    puVar8 = puVar9;
  } while (puVar9 != param_3 + 0xc);
  *puVar5 = *puVar9;
  if ((int)__n < 1) {
    __n_00 = iVar11 - (int)param_2;
    __dest_00 = (void *)(__n + 0x34 + (int)__dest);
    if (0 < (int)__n_00) goto LAB_00027044;
  }
  else {
    __n_00 = iVar11 - (int)param_2;
    memmove(__dest,__src,__n);
    __dest_00 = (void *)(__n + 0x34 + (int)__dest);
    if ((int)__n_00 < 1) {
      iVar11 = (int)__dest_00 + __n_00;
      goto LAB_00027032;
    }
LAB_00027044:
    memcpy(__dest_00,param_2,__n_00);
  }
  iVar11 = (int)__dest_00 + __n_00;
  if (__src == (void *)0x0) {
    *(void **)this = __dest;
    *(int *)(this + 4) = iVar11;
    *(int *)(this + 8) = iVar6;
    return;
  }
LAB_00027032:
  operator_delete(__src);
  *(void **)this = __dest;
  *(int *)(this + 4) = iVar11;
  *(int *)(this + 8) = iVar6;
  return;
}
