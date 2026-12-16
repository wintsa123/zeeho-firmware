// 功能：BW2231 内嵌 QCA 补丁 0x211da，结合地址表开关、索引 0xff 和对象 +0x3c 的标志选择来源，更新 +0x3d 起的六字节地址。
// 名称：FUN_000a994e
// 地址：0xa994e
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x211da 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a994e(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;

  puVar1 = _DAT_000213c4;
  iVar3 = param_1 + 0x3d;
  if (((((char)_DAT_00021350[2] != '\0') && (param_2 != 0xff)) &&
      ((int)((uint)*(byte *)(param_1 + 0x3c) << 0x1e) < 0)) &&
     (iVar2 = func_0x00027424(*_DAT_00021350 + param_2 * 0x30,_DAT_000213c8,0x10,param_4,param_4),
     iVar2 != 0)) {
    *puVar1 = 1;
    func_0x00027418(iVar3,param_2 * 6 + *_DAT_000213cc);
    func_0x000277a8(0,0x213d0,iVar3,6);
    return;
  }
  iVar2 = -((int)((uint)*(byte *)(param_1 + 0x3c) << 0x1f) >> 0x1f);
  *puVar1 = (char)iVar2;
  if (iVar2 == 0) {
    func_0x00027418(iVar3,_DAT_000213e0);
    return;
  }
  func_0x00027418(iVar3,*_DAT_00021364 + 0x3d);
  return;
}
