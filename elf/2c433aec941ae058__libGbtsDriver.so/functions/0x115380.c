// 功能：QCA6125 补丁 0x4fd00，从 0xabc 的三个字节计算加权量，结合对象记录取候选时刻，再交给 0x10e3c 槽换算。
// 名称：FUN_00115380
// 地址：0x115380
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4fd00 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00115380(int param_1,undefined4 param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uStack_18;
  uint uStack_14;

  if (param_1 == 0) {
    (*(code *)*_DAT_0004fe54)(0,_DAT_0004fe50,1,0x85);
    func_0x000553f8();
  }
  cVar1 = *(char *)(param_1 + 4);
  cVar2 = *(char *)(_DAT_0004fe58 + 5) * '\x03' + *(char *)(_DAT_0004fe58 + 6) * '\x03' +
          *(char *)(_DAT_0004fe58 + 4);
  uVar4 = 0;
  if (cVar2 != '\0') {
    iVar3 = func_0x00055404(cVar2,3);
    uVar4 = iVar3 + 1U & 0xff;
    if (3 < uVar4) {
      uVar4 = 4;
    }
  }
  uStack_14 = *(uint *)(param_1 + 0xc);
  uStack_18 = *(uint *)(param_1 + 8);
  iVar3 = func_0x00055404((uint)*(byte *)(_DAT_0004fe5c + uVar4) *
                          (uint)*(ushort *)(cVar1 * 0xe8 + *_DAT_0004fe0c + 0x42) * 2,100);
  uStack_18 = iVar3 + uStack_18 & 0xfffffff;
  iVar3 = (*(code *)*_DAT_0004fe60)(*(char *)(param_1 + 0x12) + -1,*(byte *)(param_1 + 0x13) & 4);
  if ((iVar3 != 0) &&
     ((uVar4 = *(uint *)(iVar3 + 8), _DAT_0004fe10 < (uVar4 - uStack_18 & 0xfffffff) ||
      ((uVar4 == uStack_18 && ((uint)*(ushort *)(iVar3 + 0xc) < (uStack_14 & 0xffff))))))) {
    uStack_14 = *(uint *)(iVar3 + 0xc);
    uStack_18 = uVar4;
  }
  (*(code *)*_DAT_0004fe68)(&uStack_18,_DAT_0004fe64,param_2);
  return;
}
