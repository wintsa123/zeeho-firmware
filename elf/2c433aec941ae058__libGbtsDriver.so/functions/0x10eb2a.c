// 功能：QCA6125 补丁 0x494aa，将当前编号写入对象 +0x294，调用下层处理，再按关联字段计算并保存 +0x28b。
// 名称：FUN_0010eb2a
// 地址：0x10eb2a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x494aa 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010eb2a(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  if (param_1 == 0) {
    (*(code *)*_DAT_00049778)(0,_DAT_00049774,*(ushort *)(_DAT_00049770 + 0xc) & 8,0x85);
  }
  else {
    *(undefined1 *)(param_1 + 0x294) = *(undefined1 *)(_DAT_0004975c + 0x18);
    func_0x000562e0(param_1);
    iVar2 = (*(code *)*_DAT_00049760)();
    iVar4 = _DAT_0004977c;
    if ((int)((uint)*(byte *)(iVar2 + 1) << 0x19) < 0) {
      uVar3 = *(uint *)(param_1 + 600);
      if (*(int *)(_DAT_00049764 + 0xc) == _DAT_00049768) {
        *(undefined1 *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + _DAT_0004976c + 0x3d) = 1;
        if (*(char *)(param_1 + 0x27e) == '\x01') {
          uVar3 = *(int *)(param_1 + 0x25c) << 0x1c | *(uint *)(param_1 + 600) >> 4;
        }
      }
      else {
        *(undefined1 *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + _DAT_0004976c + 0x3d) =
             *(undefined1 *)(_DAT_0004977c + 7);
        *(undefined1 *)(iVar4 + 7) = 0;
      }
      iVar4 = _DAT_0004976c;
      uVar3 = uVar3 & 0xffff ^ uVar3 >> 0x10;
      *(short *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + _DAT_0004976c + 0x34) = (short)uVar3;
      iVar4 = (uint)*(byte *)(param_1 + 0x1f2) * 0x50 + iVar4;
      uVar1 = FUN_0011485a(iVar4 + 0x36,*(byte *)(param_1 + 0x27c) & 0x1f,uVar3,
                              *(undefined2 *)(param_1 + 0x288),0,*(undefined1 *)(iVar4 + 0x3d));
      *(undefined1 *)(param_1 + 0x28b) = uVar1;
      return;
    }
  }
  return;
}
