// 功能：实现 __libc_alloc_buffer_alloc_array：初始化、分配或创建对象并建立所需关联；调用 CARRY4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__libc_alloc_buffer_alloc_array
// 地址：0x41dc96dc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint __libc_alloc_buffer_alloc_array(uint *param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = (uint)((ulonglong)param_2 * (ulonglong)param_4);
  uVar1 = param_3 + -1 + *param_1 & -param_3;
  uVar2 = uVar3 + uVar1;
  if ((uVar1 < *param_1 ||
       ((int)((ulonglong)param_2 * (ulonglong)param_4 >> 0x20) != 0 || CARRY4(uVar3,uVar1))) ||
     (param_1[1] < uVar2)) {
    *param_1 = 0;
    param_1[1] = 0;
    return 0;
  }
  *param_1 = uVar2;
  return uVar1;
}
