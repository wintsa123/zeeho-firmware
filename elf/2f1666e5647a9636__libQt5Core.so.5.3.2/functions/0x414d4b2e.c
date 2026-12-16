// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d3e98、FUN_414d4b06、FUN_414d56f0、QMetaObject::invokeMethod，使用字符串 "startAnimations"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414d4b2e
// 地址：0x414d4b2e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d4b2e(int param_1,int param_2)

{
  int iVar1;
  int local_6c;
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

  local_6c = param_1;
  iVar1 = FUN_414d3e98(1);
  FUN_414d4b06(iVar1,local_6c);
  if (param_2 != 0) {
    *(undefined1 *)(*(int *)(local_6c + 4) + 0x59) = 1;
    FUN_414d56f0(iVar1 + 0x24,&local_6c);
    local_68 = (uint)*(byte *)(iVar1 + 0x1d);
    if (local_68 == 0) {
      *(undefined1 *)(iVar1 + 0x1d) = 1;
      uStack_64 = local_68;
      local_60 = local_68;
      uStack_5c = local_68;
      local_58 = local_68;
      uStack_54 = local_68;
      local_50 = local_68;
      uStack_4c = local_68;
      local_48 = local_68;
      uStack_44 = local_68;
      local_40 = local_68;
      uStack_3c = local_68;
      local_38 = local_68;
      uStack_34 = local_68;
      local_30 = local_68;
      uStack_2c = local_68;
      local_28 = local_68;
      uStack_24 = local_68;
      local_20 = local_68;
      uStack_1c = local_68;
      QMetaObject::invokeMethod
                (iVar1,"startAnimations",2,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0);
    }
  }
  return;
}
