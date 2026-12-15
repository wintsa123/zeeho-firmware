// 功能：QCA6125 补丁 0x51fa4，使用六字节内容与两个附加字段构造新项，按需获取存储，追加记录并更新有效项数。
// 名称：FUN_00117624
// 地址：0x117624
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x51fa4 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_00117624(int *param_1,int param_2,undefined1 param_3,undefined1 param_4)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_20 [6];
  undefined1 uStack_1a;
  undefined1 uStack_19;

  if ((param_2 != 0) && (param_1 != (int *)0x0)) {
    func_0x000556ec(auStack_20);
    uStack_1a = param_3;
    uStack_19 = param_4;
    if (*param_1 == 0) {
      iVar2 = (*(code *)*_DAT_000521ec)(_DAT_000521e8,1);
      *param_1 = iVar2;
      if (iVar2 == 0) {
        return -1;
      }
      *(undefined1 *)((int)param_1 + 5) = 0;
    }
    if ((uint)*(byte *)((int)param_1 + 5) < (uint)*(byte *)(param_1 + 1)) {
      func_0x00055b48(*param_1 + (uint)*(byte *)((int)param_1 + 5) * 8,auStack_20);
      cVar1 = *(char *)((int)param_1 + 5);
      *(char *)((int)param_1 + 5) = cVar1 + '\x01';
      return cVar1;
    }
  }
  return -1;
}
