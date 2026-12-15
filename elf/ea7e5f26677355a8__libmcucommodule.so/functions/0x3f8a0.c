// 功能：绑定 MCU 的定时槽。操作 1 清理 +0x54 的定时器并调用 0x3f644 主动读取缓存，操作 2 写回假，操作 0 释放非空槽对象。
// 名称：FUN_0003f8a0
// 地址：0x3f8a0
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0003f8a0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  if (param_1 == 1) {
    // 0x32e7a 保存的 DialogControl 对象位于槽对象 +8。
    iVar2 = *(int *)(param_2 + 8);
    uVar3 = *(undefined4 *)(_DAT_0003fa44 + 0x3f8ac + _DAT_0003fa48);
    if (*(int *)(iVar2 + 0x54) != 0) {
      if (-1 < *(int *)(*(int *)(iVar2 + 0x54) + 8)) {
        func_0x0002eae8();
      }
      if (*(int **)(iVar2 + 0x54) != (int *)0x0) {
        (**(code **)(**(int **)(iVar2 + 0x54) + 0x10))();
      }
      *(undefined4 *)(iVar2 + 0x54) = 0;
      uStack_3c = 1;
      uStack_38 = 0x88;
      iStack_34 = _DAT_0003fa4c + 0x3f912;
      iStack_30 = _DAT_0003fa50 + 0x3f918;
      iStack_2c = _DAT_0003fa54 + 0x3f91e;
      func_0x0002db6c(auStack_4c,&uStack_3c);
      uVar1 = func_0x0002eefc(auStack_4c,_DAT_0003fa58 + 0x3f92a);
      func_0x0002d5e4(auStack_44);
      func_0x0002d9cc(auStack_40,_DAT_0003fa5c + 0x3f93c);
      func_0x0002cd90(auStack_48,auStack_44,auStack_40);
      uVar1 = func_0x0002fc68(uVar1,auStack_48);
      uVar1 = func_0x0002edd8(uVar1,0x88);
      uVar1 = func_0x0002eefc(uVar1,_DAT_0003fa60 + 0x3f95c);
      uVar1 = func_0x0002eefc(uVar1,_DAT_0003fa64 + 0x3f964);
      func_0x0002fd50(uVar1,uVar3);
      func_0x0002f9ec(auStack_48);
      func_0x0002f9ec(auStack_40);
      func_0x0002d118(auStack_44);
      func_0x0002d40c(auStack_4c);
    }
    uStack_3c = 1;
    uStack_38 = 0x8a;
    iStack_34 = _DAT_0003fa68 + 0x3f996;
    iStack_30 = _DAT_0003fa6c + 0x3f99c;
    iStack_2c = _DAT_0003fa70 + 0x3f9a2;
    func_0x0002db6c(auStack_4c,&uStack_3c);
    uVar1 = func_0x0002eefc(auStack_4c,_DAT_0003fa74 + 0x3f9ae);
    func_0x0002d5e4(auStack_44);
    func_0x0002d9cc(auStack_40,_DAT_0003fa78 + 0x3f9c0);
    func_0x0002cd90(auStack_48,auStack_44,auStack_40);
    uVar1 = func_0x0002fc68(uVar1,auStack_48);
    uVar1 = func_0x0002edd8(uVar1,0x8a);
    uVar1 = func_0x0002eefc(uVar1,_DAT_0003fa7c + 0x3f9e0);
    uVar1 = func_0x0002eefc(uVar1,_DAT_0003fa80 + 0x3f9e8);
    func_0x0002fd50(uVar1,uVar3);
    func_0x0002f9ec(auStack_48);
    func_0x0002f9ec(auStack_40);
    func_0x0002d118(auStack_44);
    func_0x0002d40c(auStack_4c);
    // 0x3fa0a 调用 slots_ProactivelyAcquire，即使定时器已为空也执行。
    func_0x0002dca0(iVar2);
  }
  else if (param_1 == 2) {
    *param_5 = 0;
  }
  else if ((param_1 == 0) && (param_2 != 0)) {
    func_0x0002dbc4(param_2);
  }
  return;
}
