// 功能：QCA6125 补丁 0x23148，从消息 +4 取得关联对象，检查记录和队列状态，在计数变化时按条件通知 0x80000 事件，最后释放消息。
// 名称：FUN_000e87c8
// 地址：0xe87c8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x23148 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000e87c8(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uStack_18;

  uStack_18 = param_4 & 0xffffff00;
  if (param_1 == 0) {
    (*(code *)*_DAT_00023254)(0,_DAT_00023250,1,0x85);
    func_0x000553f8();
  }
  iVar2 = _DAT_0002325c;
  iVar4 = *(int *)(param_1 + 4);
  iVar3 = (uint)*(byte *)(iVar4 + 0x2b5) * 0x28 + _DAT_00023258;
  if (((iVar3 == -4) || (*(int *)(iVar3 + 4) == 0)) || (*(int *)(iVar3 + 4) == *(int *)(iVar3 + 8)))
  {
    cVar1 = *(char *)(_DAT_0002325c + 0xf);
    if ((cVar1 == '\0') || (*(char *)(_DAT_0002325c + 0xf) = cVar1 + -1, cVar1 == '\x01')) {
      (*(code *)*_DAT_00023264)(*_DAT_00023260,0x80000);
    }
  }
  else {
    (*(code *)*_DAT_0002326c)(iVar3 + 4,&uStack_18,1,*(byte *)(iVar4 + 0x2b5) + 2);
    if ((*(char *)(iVar4 + 0xf0) == '\x01') && ((char)uStack_18 == '\x02')) {
      (*(code *)*_DAT_00023270)(iVar4);
    }
    cVar1 = *(char *)(iVar2 + 0xf);
    if ((cVar1 == '\0') || (*(char *)(iVar2 + 0xf) = cVar1 + -1, cVar1 == '\x01')) {
      (*(code *)*_DAT_00023264)(*_DAT_00023260,0x80000);
    }
  }
  if (param_1 != 0) {
    (*(code *)*_DAT_00023268)(param_1);
  }
  return 0;
}
