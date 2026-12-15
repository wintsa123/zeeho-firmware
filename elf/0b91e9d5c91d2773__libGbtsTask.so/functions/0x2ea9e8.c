// 功能：实现 sbc_init_primitives_neon：初始化、分配或创建对象并建立所需关联；调用 __stack_chk_fail，操作全局量 LAB_002ea20c_1、DAT_002ea475，根据条件分支处理，读写参数对象字段。
// 名称：sbc_init_primitives_neon
// 地址：0x2ea9e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_init_primitives_neon(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  *(undefined1 **)(param_1 + 0x530) = &LAB_002ea20c_1;
  iVar2 = __stack_chk_guard;
  *(undefined **)(param_1 + 0x534) = &DAT_002ea475;
  *(undefined4 *)(param_1 + 0x548) = 0x2e966d;
  *(code **)(param_1 + 0x54c) = sbc_calc_scalefactors_j_neon;
  *(undefined **)(param_1 + 0x538) = &DAT_002e9d6d;
  *(undefined **)(param_1 + 0x53c) = &DAT_002e9c15;
  *(undefined1 **)(param_1 + 0x540) = &LAB_002ea068_1;
  *(undefined1 **)(param_1 + 0x544) = &LAB_002e9ec4_1;
  *(undefined **)(param_1 + 0x550) = &DAT_0043b440;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
