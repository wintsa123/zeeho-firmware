// 功能：实现 xmlCheckFilename：检查条件或比较数据并返回判断结果；调用 FUN_000a6664，根据条件分支处理，返回处理结果。
// 名称：xmlCheckFilename
// 地址：0x47f98
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlCheckFilename(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_70 [16];
  uint local_60;

  uVar2 = 0;
  if (param_1 != 0) {
    iVar1 = FUN_000a6664(param_1,auStack_70);
    if (iVar1 == -1) {
      uVar2 = 0;
    }
    else if ((local_60 & 0xf000) == 0x4000) {
      uVar2 = 2;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
