// 功能：BW2231 内嵌 QCA 补丁 0x2578e，原调用完成后检查 +0x121、+0x124、关联状态及全局标志，满足组合条件时清除 0x28fe1 标记。
// 名称：FUN_000adf02
// 地址：0xadf02
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x2578e 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000adf02(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;

  func_0x00027ad8();
  if ((((((*(char *)(param_1 + 0x121) == '\x03') && (*(int *)(_DAT_00025864 + 0x24) == 0)) &&
        (param_3 != 0)) && (*(char *)(param_1 + 0x124) != '\0')) &&
      (((param_4 == 0 || (param_4 == 1)) &&
       ((piVar1 = *(int **)(param_1 + 0x78), *piVar1 == 0 &&
        ((*(int *)(param_1 + 8) == 0 && (piVar1[0x23] << 0x1e < 0)))))))) &&
     (((int)((uint)*(byte *)(piVar1 + 0x25) << 0x1e) < 0 &&
      ((-1 < (int)((uint)*(byte *)(piVar1 + 0x25) << 0x1d) && (*_DAT_00025868 != '\0')))))) {
    *_DAT_00025868 = '\0';
  }
  return;
}
