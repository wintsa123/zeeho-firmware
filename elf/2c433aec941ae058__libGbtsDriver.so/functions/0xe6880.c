// 功能：QCA6125 补丁 0x21200，逐项查找类型 5 的字段，更新暂存半字并处理关联记录，最后把原数据和长度交给 0x2a60e。
// 名称：FUN_000e6880
// 地址：0xe6880
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x21200 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000e6880(int param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  short *psVar4;
  uint uVar5;

  uVar5 = 0;
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      if (*(char *)(param_1 + uVar5) == '\x05') {
        psVar4 = (short *)(param_1 + (uVar5 + 2 & 0xff));
        sVar1 = *psVar4;
        if (*(short *)(_DAT_000214d8 + 2) != sVar1) {
          *(short *)(_DAT_000214d8 + 4) = sVar1;
        }
        iVar2 = _DAT_000214ec;
        sVar1 = *psVar4;
        uVar3 = 0;
        if (*(char *)(_DAT_000214ec + 0x1e) != '\0') {
          do {
            if (*(int *)(_DAT_000214f0 + uVar3 * 0x28) != 0) {
              if (sVar1 == 0x2000) {
                (*(code *)*_DAT_000214f8)((char)*(undefined2 *)(_DAT_000214f4 + uVar3 * 2),2);
                (*(code *)*_DAT_000214fc)((char)*(undefined2 *)(_DAT_000214f4 + uVar3 * 2),8);
                *(undefined1 *)(_DAT_000214d8 + 1) = 1;
              }
              else if (sVar1 == 0x1000) {
                (*(code *)*_DAT_000214f8)((char)*(undefined2 *)(_DAT_000214f4 + uVar3 * 2),8);
                (*(code *)*_DAT_000214fc)((char)*(undefined2 *)(_DAT_000214f4 + uVar3 * 2),2);
                *(undefined1 *)(_DAT_000214d8 + 1) = 2;
              }
            }
            uVar3 = uVar3 + 1 & 0xff;
          } while (uVar3 < *(byte *)(iVar2 + 0x1e));
        }
        break;
      }
      uVar5 = (uint)*(byte *)(param_1 + uVar5 + 1) + uVar5 + 2 & 0xff;
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < param_2);
  }
  FUN_000efc8e(*(undefined1 *)(_DAT_00021500 + 8),param_1,param_2);
  return;
}
