// 功能：实现 testPrio：检查条件或比较数据并返回判断结果；调用 QCss::Parser::testPrio、test、FUN_41b4ca94、FUN_41b4ca7a、FUN_41ae827e，使用字符串 "important"，根据条件分支处理，读写参数对象字段。
// 名称：testPrio
// 地址：0x41b47bb8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Parser::testPrio() */

int QCss::Parser::testPrio(void)

{
  int in_r0;
  int iVar1;
  int iVar2;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uVar3;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  undefined4 uStack_1c;

  uVar3 = *(undefined4 *)(in_r0 + 4);
  local_20 = in_r2;
  uStack_1c = in_r3;
  iVar1 = test();
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_41b4ca94();
    iVar2 = test();
    if (iVar2 == 0) {
      *(undefined4 *)(in_r0 + 4) = uVar3;
    }
    else {
      FUN_41b4ca7a(auStack_24);
      FUN_41ae827e(&local_20,"important");
      iVar1 = QString::compare(auStack_24,local_20,uStack_1c,0);
      FUN_41ad6ade(auStack_24);
      if (iVar1 != 0) {
        iVar2 = 0;
        *(undefined4 *)(in_r0 + 4) = uVar3;
      }
    }
  }
  return iVar2;
}
