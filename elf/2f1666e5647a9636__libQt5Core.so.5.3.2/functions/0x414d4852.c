// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d3e98、FUN_414d482a、FUN_414d54e6、FUN_414d55a8、FUN_414d47ce，使用字符串 "stopTimer"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414d4852
// 地址：0x414d4852
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d4852(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_74;
  uint local_70;
  uint uStack_6c;
  uint local_68;
  uint uStack_64;
  uint local_60;
  uint uStack_5c;
  uint local_58;
  uint uStack_54;
  uint local_50;
  uint uStack_4c;
  uint local_48;
  uint uStack_44;
  uint local_40;
  uint uStack_3c;
  uint local_38;
  uint uStack_34;
  uint local_30;
  uint uStack_2c;
  uint local_28;
  uint uStack_24;
  uint local_20;
  uint uStack_1c;

  local_74 = param_1;
  iVar1 = FUN_414d3e98(0);
  if (iVar1 != 0) {
    FUN_414d482a(iVar1,local_74);
    if (*(char *)(*(int *)(local_74 + 4) + 0x59) == '\0') {
      return;
    }
    iVar3 = iVar1 + 0x20;
    iVar2 = FUN_414d54e6(iVar3,&local_74,0);
    if (iVar2 == -1) {
      FUN_414d55a8(iVar1 + 0x24,&local_74);
    }
    else {
      if (-1 < iVar2) {
        FUN_414d47ce(iVar3,iVar2);
      }
      if (iVar2 <= *(int *)(iVar1 + 0x18)) {
        *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + -1;
      }
      iVar2 = FUN_414d54d8(iVar3);
      if ((iVar2 != 0) && (local_70 = (uint)*(byte *)(iVar1 + 0x1e), local_70 == 0)) {
        *(undefined1 *)(iVar1 + 0x1e) = 1;
        uStack_6c = local_70;
        local_68 = local_70;
        uStack_64 = local_70;
        local_60 = local_70;
        uStack_5c = local_70;
        local_58 = local_70;
        uStack_54 = local_70;
        local_50 = local_70;
        uStack_4c = local_70;
        local_48 = local_70;
        uStack_44 = local_70;
        local_40 = local_70;
        uStack_3c = local_70;
        local_38 = local_70;
        uStack_34 = local_70;
        local_30 = local_70;
        uStack_2c = local_70;
        local_28 = local_70;
        uStack_24 = local_70;
        local_20 = local_70;
        uStack_1c = local_70;
        QMetaObject::invokeMethod(iVar1,"stopTimer",2,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0);
      }
    }
  }
  *(undefined1 *)(*(int *)(local_74 + 4) + 0x59) = 0;
  return;
}
