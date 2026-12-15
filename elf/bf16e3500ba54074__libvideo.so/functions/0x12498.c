// 功能：析构 ClientDecoder 对象。
// 名称：~ClientDecoder
// 地址：0x12498
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* video::ClientDecoder::~ClientDecoder() */

ClientDecoder * __thiscall video::ClientDecoder::~ClientDecoder(ClientDecoder *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  *(undefined ***)this = &PTR_getVersion_00025e14;
  LogPrint("<1>[xxxxxxxxxx][%s %s %s %d] INF: ","","ClientDecoder.cpp","~ClientDecoder",0x2b,"+.\n")
  ;
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  uVar3 = *(uint *)(this + 0xc);
  *(undefined4 *)(this + 4) = 0;
  if (uVar3 != 0) {
    iVar1 = getpagesize();
    uVar5 = iVar1 - 1;
    uVar4 = uVar3 & uVar5;
    LogPrint("<1>[xxxxxxxxxx][%s %s %s %d] INF: ","","ClientDecoder.cpp","~ClientDecoder",0x34,
             "VA=%x size=%d\n",uVar3,*(undefined4 *)(this + 0x10));
    iVar2 = munmap((void *)(*(int *)(this + 0xc) - uVar4),
                   *(int *)(this + 0x10) + uVar5 + uVar4 & -iVar1);
    if (iVar2 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ClientDecoder.cpp","~ClientDecoder",0x37,
               "munmap failed! VA=0x%x(0x%x), size=%d(%d)\n",*(int *)(this + 0xc),
               *(int *)(this + 0xc) - uVar4,*(int *)(this + 0x10),
               -iVar1 & uVar4 + uVar5 + *(int *)(this + 0x10));
      return this;
    }
  }
  return this;
}
