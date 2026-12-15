// 功能：QCA6125 补丁 0x27c9c，保存输入编号，按模式查询类型与对应表值，部分类型给结果加 0x80，再同步到 0x17480 的 +0xd。
// 名称：FUN_000ed31c
// 地址：0xed31c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x27c9c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ed31c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uStack_18;

  uStack_18._1_3_ = (undefined3)((uint)param_4 >> 8);
  uStack_18 = CONCAT31(uStack_18._1_3_,1);
  iVar4 = (*(code *)*_DAT_00027de4)();
  iVar1 = _DAT_00027df4;
  if ((iVar4 != 0) && (*_DAT_00027de8 != '\0')) {
    *(char *)(_DAT_00027dec + 10) = (char)param_1;
    iVar4 = *_DAT_00027df0;
    if (iVar4 == 0) {
      iVar5 = (*(code *)*_DAT_00027df8)(param_1,0,0,&uStack_18);
      iVar4 = _DAT_00027e00;
      *(char *)(iVar1 + 0x1d) = (char)iVar5;
      bVar3 = *(byte *)(iVar5 + iVar4);
    }
    else {
      if (param_1 == 0x2d) {
        *(undefined1 *)(iVar1 + 0x1d) = 0x1d;
        uStack_18 = CONCAT31(uStack_18._1_3_,1);
      }
      else {
        uVar2 = (*(code *)*_DAT_00027df8)(param_1,iVar4,0,&uStack_18);
        *(undefined1 *)(iVar1 + 0x1d) = uVar2;
      }
      bVar3 = (*(code *)*_DAT_00027dfc)
                        (*(undefined1 *)(iVar4 + 0x1f2),*(undefined1 *)(iVar1 + 0x1d),
                         uStack_18 & 0xff);
    }
    *(byte *)(iVar1 + 0x1e) = bVar3;
    if (((((param_1 == 5) || (param_1 == 6)) || (param_1 == 0xb)) ||
        ((param_1 == 0x2d || (param_1 == 0xc)))) && (bVar3 < 0x80)) {
      bVar3 = bVar3 + 0x80;
      *(byte *)(iVar1 + 0x1e) = bVar3;
    }
    *(byte *)(_DAT_00027e04 + 0xd) = bVar3;
  }
  return;
}
