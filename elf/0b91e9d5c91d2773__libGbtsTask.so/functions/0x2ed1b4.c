// 功能：实现 sbc_init_primitives：初始化、分配或创建对象并建立所需关联；调用 sbc_init_primitives_neon、__stack_chk_fail，使用字符串 "Generic C"，并访问全局量 DAT_002ebe35，根据条件分支处理。
// 名称：sbc_init_primitives
// 地址：0x2ed1b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_init_primitives(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  *(undefined **)(param_1 + 0x530) = &DAT_002ebe35;
  if (*(char *)(param_1 + 4) == '\x01') {
    *(undefined4 *)(param_1 + 0x534) = 0x2ec52d;
  }
  else {
    *(undefined4 *)(param_1 + 0x534) = 0x2ec7dd;
  }
  *(undefined4 *)(param_1 + 0x538) = 0x2eaced;
  *(undefined4 *)(param_1 + 0x53c) = 0x2eaf1d;
  *(undefined4 *)(param_1 + 0x540) = 0x2eb14d;
  *(char **)(param_1 + 0x550) = "Generic C";
  *(undefined **)(param_1 + 0x544) = &DAT_002eb7c1;
  *(undefined4 *)(param_1 + 0x548) = 0x2eac51;
  *(undefined4 *)(param_1 + 0x54c) = 0x2eaa81;
  sbc_init_primitives_neon(param_1);
  if (*(char *)(param_1 + 4) == '\x01') {
    *(undefined4 *)(param_1 + 0x538) = 0x2eaced;
    *(undefined4 *)(param_1 + 0x53c) = 0x2eaf1d;
    *(undefined4 *)(param_1 + 0x540) = 0x2eb14d;
    *(undefined **)(param_1 + 0x544) = &DAT_002eb7c1;
    *(undefined4 *)(param_1 + 0x534) = 0x2ec52d;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
