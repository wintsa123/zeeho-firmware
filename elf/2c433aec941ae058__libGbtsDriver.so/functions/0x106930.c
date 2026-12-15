// 功能：QCA6125 补丁 0x412b0，检查消息指针及类型，编号 9 时再校验 +4 字节和关联模式，决定发出通知还是调用原处理。
// 名称：FUN_00106930
// 地址：0x106930
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x412b0 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00106930(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uStack_10;

  uStack_10 = param_4 & 0xffffff00;
  if (param_3 != 0) {
    if (param_2 == 9) {
      if ((*(char *)(param_3 + 4) == '#') && (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) != '\0'))
      {
        (*(code *)*_DAT_00041450)(param_1);
        uStack_10 = CONCAT31(uStack_10._1_3_,0x23);
        (*(code *)*_DAT_00041454)(7,param_1,&uStack_10);
        return uStack_10 & 0xff;
      }
    }
    else if ((param_2 == 0x27) && (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0')) {
      uStack_10 = CONCAT31((int3)(param_4 >> 8),0x2a);
      (*(code *)*_DAT_00041474)(param_1,*(byte *)(param_3 + 2) & 1,0xf);
      return uStack_10 & 0xff;
    }
  }
  uVar1 = func_0x00055fbc(param_1);
  return uVar1;
}
