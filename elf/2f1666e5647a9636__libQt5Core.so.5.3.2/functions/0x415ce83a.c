// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::indexOf、QString::left、FUN_414dabe4、FUN_414f8bc8、FUN_414d7bdc，使用字符串 "inode"，并访问全局量 DAT_416f9388，根据条件分支处理。
// 名称：FUN_415ce83a
// 地址：0x415ce83a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415ce83a(undefined4 *param_1,QString *param_2)

{
  int iVar1;
  QString aQStack_5c [4];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  QString::indexOf(param_2,0x2f,0,1);
  QString::left((int)aQStack_5c);
  FUN_414dabe4(&local_30,&DAT_416f9388);
  iVar1 = QString::operator==(aQStack_5c,local_30,uStack_2c);
  if (iVar1 == 0) {
LAB_415ce8b4:
    FUN_414dabe4(&local_58,"inode");
    local_50 = local_58;
    uStack_4c = uStack_54;
    iVar1 = QString::operator==(aQStack_5c,local_58,uStack_54);
    if (iVar1 == 0) {
      FUN_414dabe4(&local_50,"all");
      local_48 = local_50;
      uStack_44 = uStack_4c;
      iVar1 = QString::operator==(aQStack_5c,local_50,uStack_4c);
      if (iVar1 == 0) {
        FUN_414dabe4(&local_48,"fonts");
        local_40 = local_48;
        uStack_3c = uStack_44;
        iVar1 = QString::operator==(aQStack_5c,local_48,uStack_44);
        if (iVar1 == 0) {
          FUN_414dabe4(&local_40,"print");
          local_38 = local_40;
          uStack_34 = uStack_3c;
          iVar1 = QString::operator==(aQStack_5c,local_40,uStack_3c);
          if (iVar1 == 0) {
            FUN_414dabe4(&local_38,&DAT_416f9399);
            local_30 = local_38;
            uStack_2c = uStack_34;
            iVar1 = QString::operator==(aQStack_5c,local_38,uStack_34);
            if (iVar1 == 0) {
              FUN_414dabe4(&local_30,"application/octet-stream");
              local_28 = local_30;
              uStack_24 = uStack_2c;
              iVar1 = QString::operator==(param_2,local_30,uStack_2c);
              if (iVar1 == 0) {
                FUN_414dabe4(&local_28,"application/octet-stream");
                goto LAB_415ce8ac;
              }
            }
          }
        }
      }
    }
    *param_1 = QArrayData::shared_null;
  }
  else {
    FUN_414dabe4(&local_28,"text/plain");
    local_58 = local_28;
    uStack_54 = uStack_24;
    iVar1 = QString::operator==(param_2,local_28,uStack_24);
    if (iVar1 != 0) goto LAB_415ce8b4;
    FUN_414dabe4(&local_28,"text/plain");
LAB_415ce8ac:
    FUN_414f8bc8(param_1,local_28,uStack_24);
  }
  FUN_414d7bdc(aQStack_5c);
  return param_1;
}
