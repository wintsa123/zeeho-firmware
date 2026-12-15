// 功能：QCA1023 补丁 0x1d43a，检查消息长度、分段位和关联对象标志，提取 16 字节头，核对内外长度后按方向更新会话字段。
// 名称：FUN_000d07d6
// 地址：0xd07d6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA1023 补丁 0x1d43a 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000d07d6(int param_1,int param_2,int param_3)

{
  short sVar1;
  byte *pbVar2;
  uint uVar3;
  ushort uStack_38;
  short sStack_36;
  byte bStack_34;
  byte bStack_33;
  ushort uStack_28;
  int iStack_20;
  int iStack_1c;
  int iStack_18;

  uStack_28 = *(ushort *)(param_2 + 2);
  if ((((*(byte *)(param_2 + 1) & 0x3f) >> 4 != 1) && (uVar3 = (uint)uStack_28, uVar3 < 0x17)) &&
     (*(int *)(param_1 + 0x8c) << 0xf < 0)) {
    iStack_20 = param_1;
    iStack_1c = param_2;
    iStack_18 = param_3;
    func_0x00025938(&uStack_38,param_2 + 4,0x10);
    if ((uint)uStack_38 == uVar3 - 4) {
      uVar3 = *(uint *)(param_1 + 0x8c) & 0x800;
      if (((uVar3 == 0) || (iStack_18 != 1)) && (uVar3 != 0 || iStack_18 != 0)) {
        sVar1 = *(short *)(param_1 + 0x9e);
      }
      else {
        sVar1 = *(short *)(param_1 + 0xa0);
      }
      if (sStack_36 == sVar1) {
        bStack_33 = bStack_33 & 0x3f;
        if ((bStack_34 & 0xf) >> 2 == 0) {
          pbVar2 = (byte *)(param_1 + 0x94);
          if (bStack_33 == 1) {
            if ((bStack_34 & 3) == 2) {
              if (((uStack_38 & 1) == 0) && ('\0' < (char)((int)(uStack_38 - 2) / 2))) {
                if ((-1 < (int)((uint)*pbVar2 << 0x1e)) || (*(char *)(param_1 + 0x95) == '\0'))
                goto LAB_0001d546;
              }
              else {
                if (-1 < (int)((uint)*(ushort *)(_DAT_0001d708 + 8) << 0x1e)) {
                  return;
                }
                (*(code *)*_DAT_0001d70c)(8,1,0x1d724);
              }
              return;
            }
          }
          else if ((bStack_33 == 8) || (bStack_33 == 10)) {
            func_0x00025b54(pbVar2,10,0xff);
            *pbVar2 = 0;
            *(undefined1 *)(param_1 + 0x95) = 0;
          }
        }
      }
LAB_0001d546:
      func_0x00025b84(param_1,param_2,iStack_18);
      return;
    }
    if ((int)((uint)*(ushort *)(_DAT_0001d708 + 8) << 0x1e) < 0) {
      (*(code *)*_DAT_0001d70c)(8,1,0x1d710);
    }
  }
  return;
}
