// 功能：懒初始化月份缩写小写字符串表：将 jan、feb、mar、apr、may、jun、jul、aug、sep、oct、nov、dec 经 tolower 转换后按小端序打包存为全局常量。
// 名称：FUN_00560448
// 地址：0x560448
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00560448(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  if (DAT_006929a8 == 0) {
    uVar1 = tolower(0x6a);
    iVar2 = tolower(0x61);
    iVar3 = tolower(0x6e);
    DAT_006929a8 = iVar3 << 0x10 | uVar1 | iVar2 << 8;
    uVar1 = tolower(0x66);
    iVar2 = tolower(0x65);
    iVar3 = tolower(0x62);
    DAT_006929ac = iVar3 << 0x10 | uVar1 | iVar2 << 8;
    uVar1 = tolower(0x6d);
    iVar2 = tolower(0x61);
    iVar3 = tolower(0x72);
    DAT_006929b0 = iVar3 << 0x10 | uVar1 | iVar2 << 8;
    uVar1 = tolower(0x61);
    iVar2 = tolower(0x70);
    iVar3 = tolower(0x72);
    DAT_006929b4 = iVar3 << 0x10 | uVar1 | iVar2 << 8;
    uVar1 = tolower(0x6d);
    iVar2 = tolower(0x61);
    iVar3 = tolower(0x79);
    DAT_006929b8 = iVar3 << 0x10 | uVar1 | iVar2 << 8;
    uVar1 = tolower(0x6a);
    iVar2 = tolower(0x75);
    iVar3 = tolower(0x6e);
    DAT_006929bc = iVar3 << 0x10 | uVar1 | iVar2 << 8;
    uVar1 = tolower(0x6a);
    iVar2 = tolower(0x75);
    iVar3 = tolower(0x6c);
    DAT_006929c0 = iVar3 << 0x10 | uVar1 | iVar2 << 8;
    uVar1 = tolower(0x61);
    iVar2 = tolower(0x75);
    iVar3 = tolower(0x67);
    DAT_006929c4 = iVar3 << 0x10 | uVar1 | iVar2 << 8;
    uVar1 = tolower(0x73);
    iVar2 = tolower(0x65);
    iVar3 = tolower(0x70);
    DAT_006929c8 = iVar3 << 0x10 | uVar1 | iVar2 << 8;
    uVar1 = tolower(0x6f);
    iVar2 = tolower(99);
    iVar3 = tolower(0x74);
    DAT_006929cc = iVar3 << 0x10 | uVar1 | iVar2 << 8;
    uVar1 = tolower(0x6e);
    iVar2 = tolower(0x6f);
    iVar3 = tolower(0x76);
    DAT_006929d0 = iVar3 << 0x10 | uVar1 | iVar2 << 8;
    uVar1 = tolower(100);
    iVar2 = tolower(0x65);
    iVar3 = tolower(99);
    DAT_006929d4 = iVar3 << 0x10 | uVar1 | iVar2 << 8;
    uVar1 = tolower(0x75);
    iVar2 = tolower(0x74);
    iVar3 = tolower(99);
    DAT_006929d8 = iVar3 << 0x10 | uVar1 | iVar2 << 8;
    uVar1 = tolower(0x67);
    iVar2 = tolower(0x6d);
    iVar3 = tolower(0x74);
    DAT_006929dc = iVar3 << 0x10 | uVar1 | iVar2 << 8;
  }
  return;
}
