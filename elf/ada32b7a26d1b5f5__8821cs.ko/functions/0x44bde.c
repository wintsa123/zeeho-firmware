// 功能：内部函数：作为内部辅助例程执行数据处理；调用 printk、p，使用字符串 "%s%sRTW: ERROR Invalid opc pointer:%p (global…"，并访问全局量 DAT_001194bc，根据条件分支处理。
// 名称：FUN_00044bde
// 地址：0x44bde
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool FUN_00044bde(undefined1 *param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;

  if ((param_1 < &_LANCHOR0) || (((uint)(param_1 + -0x1194b0) & 0xf) != 0)) {
    if (rtw_drv_log_level < 2) {
      bVar1 = false;
    }
    else {
      printk("%s%sRTW: ERROR Invalid opc pointer:%p (global_op_class:%p, sizeof(struct op_class_t):%zu, %zu)\n"
             ,&_LC0,&_LC0,param_1,&_LANCHOR0,0x10,(uint)(param_1 + -0x1194b0) & 0xf);
      bVar1 = false;
    }
  }
  else {
    pbVar3 = *(byte **)((int)&DAT_001194bc + ((uint)(param_1 + -0x1194b0) & 0xfffffff0));
    uVar4 = (uint)*pbVar3;
    if (uVar4 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0;
      do {
        pbVar3 = pbVar3 + 1;
        if (*pbVar3 == param_2) goto LAB_00044c1c;
        uVar2 = uVar2 + 1;
      } while (uVar2 != uVar4);
      uVar2 = uVar4;
    }
LAB_00044c1c:
    bVar1 = (int)uVar2 < (int)uVar4;
  }
  return bVar1;
}
