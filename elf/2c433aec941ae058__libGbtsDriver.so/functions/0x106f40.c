// 功能：QCA6125 补丁 0x418c0，检查第三参数 +0x1c 的上限，取出并右移 +0x18 字段，与其他状态组装成 8 字节 0x8007 报告。
// 名称：FUN_00106f40
// 地址：0x106f40
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x418c0 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00106f40(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,ushort *param_5,
            ushort *param_6)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_40 [8];
  ushort uStack_38;
  ushort uStack_36;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;

  uStack_24 = param_1;
  uStack_20 = param_2;
  iStack_1c = param_3;
  uStack_18 = param_4;
  if (4 < *(byte *)(param_3 + 0x1c)) {
    (*(code *)*_DAT_00041b00)(0,0x105,*(ushort *)(_DAT_00041afc + 0xc) & 8,0x85);
  }
  iVar2 = (*(code *)*_DAT_00041b04)(0x8c);
  if (iVar2 != 0) {
    (*(code *)*_DAT_00041b08)(iVar2,param_3,0xff);
  }
  uVar3 = (*(code *)*_DAT_00041b0c)(param_1,uStack_20,0,uStack_18,iVar2,auStack_40);
  if (iVar2 != 0) {
    (*(code *)*_DAT_00041b10)(iVar2);
  }
  *param_6 = uStack_38;
  *param_5 = uStack_36;
  puVar1 = _DAT_00041b14;
  *_DAT_00041b14 = (uint)uStack_36;
  puVar1[1] = (uint)*param_6;
  (*(code *)*_DAT_00041b1c)(_DAT_00041b18,1,0,puVar1,8,0x124,0);
  *puVar1 = *(uint *)(param_3 + 0x14);
  puVar1[1] = (uint)(*(ushort *)(param_3 + 0x18) >> 4);
  (*(code *)*_DAT_00041b1c)(_DAT_00041b20,1,0,puVar1,8,0x125,0);
  return uVar3;
}
