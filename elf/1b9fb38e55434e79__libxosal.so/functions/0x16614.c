// 功能：构造 ShareMemory 对象。
// 名称：ShareMemory
// 地址：0x16614
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::ShareMemory::ShareMemory(int, bool) */

ShareMemory * __thiscall XOSAL::ShareMemory::ShareMemory(ShareMemory *this,int param_1,bool param_2)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;

  uVar1 = getpagesize();
  *this = (ShareMemory)0x0;
  this[0x28] = (ShareMemory)0x0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  iVar6 = 0x201;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  *(undefined4 *)(this + 0x30) = 0xffffffff;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  while (iVar2 = shmget(0,param_1 + -1 + uVar1 & ~uVar1,0x1b6), iVar2 == -1) {
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    if ((iVar2 != 0x11) || (iVar6 = iVar6 + -1, iVar6 == 0)) goto LAB_0001672a;
    pcVar5 = strerror(0x11);
    LogPrint("<2>[xxxxxxxxxx][%s %s %s %d] WRN: ","","src/ShareMemory.cpp","ShareMemory",0xd0,
             "sharedKey(%u) is exist.  (errno=%d/%s)\n",0,0x11,pcVar5);
  }
  pvVar3 = shmat(iVar2,(void *)0x0,0);
  if (pvVar3 != (void *)0xffffffff) {
    *(void **)(this + 0x1c) = pvVar3;
    *(int *)(this + 0x10) = param_1;
    *(int *)(this + 0x18) = iVar2;
    *(int *)(this + 0x20) = param_1;
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x24) = 0;
    this[0x28] = (ShareMemory)0x0;
    *this = (ShareMemory)0x0;
    *(undefined4 *)(this + 8) = 0x18;
    return this;
  }
  LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","ShareMemory",200,
           "mmap for %d Failed\n",iVar2);
  iVar6 = shmctl(iVar2,0,(shmid_ds *)0x0);
  if (iVar6 == -1) {
    LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","ShareMemory",0xcb,
             "delete for %d failed\n",*(undefined4 *)(this + 0x18));
    piVar4 = __errno_location();
    iVar2 = *piVar4;
  }
  else {
    piVar4 = __errno_location();
    iVar2 = *piVar4;
  }
LAB_0001672a:
  pcVar5 = strerror(iVar2);
  LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","ShareMemory",0xd3,
           "malloc for sharedKey(%u) failed(errno=%d/%s)\n",0,iVar2,pcVar5);
  return this;
}
