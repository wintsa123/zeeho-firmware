// 功能：对 ABS、eTCS、BSD、RCW、FCW 等指定菜单项检查取值是否越界，范围内或未命中名称时返回 0。
// 名称：GetCtrlState
// 地址：0x16f3ec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MenuPicInfo::GetCtrlState(QString, int, int, int) */

undefined4 __thiscall
MenuPicInfo::GetCtrlState(undefined4 param_1,QString *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = QString::operator==(param_2,"ABS");
  if (((((((iVar1 == 0) && (iVar1 = QString::operator==(param_2,&DAT_0019ee05), iVar1 == 0)) &&
         (iVar1 = QString::operator==(param_2,&DAT_0019ee3b), iVar1 == 0)) &&
        (((iVar1 = QString::operator==(param_2,"eTCS"), iVar1 == 0 &&
          (iVar1 = QString::operator==(param_2,&DAT_0019ede2), iVar1 == 0)) &&
         ((iVar1 = QString::operator==(param_2,&DAT_0019f09e), iVar1 == 0 &&
          ((iVar1 = QString::operator==(param_2,&DAT_0019ee52), iVar1 == 0 &&
           (iVar1 = QString::operator==(param_2,&DAT_0019ee48), iVar1 == 0)))))))) &&
       (iVar1 = QString::operator==(param_2,&DAT_0019eea1), iVar1 == 0)) &&
      (((((((iVar1 = QString::operator==(param_2,&DAT_0019ee12), iVar1 == 0 &&
            (iVar1 = QString::operator==(param_2,&DAT_0019ee69), iVar1 == 0)) &&
           (iVar1 = QString::operator==(param_2,&DAT_0019f41c), iVar1 == 0)) &&
          ((iVar1 = QString::operator==(param_2,&DAT_0019ee5c), iVar1 == 0 &&
           (iVar1 = QString::operator==(param_2,&DAT_0019f075), iVar1 == 0)))) &&
         ((iVar1 = QString::operator==(param_2,"BSD"), iVar1 == 0 &&
          ((iVar1 = QString::operator==(param_2,&DAT_0019edf8), iVar1 == 0 &&
           (iVar1 = QString::operator==(param_2,"RCW"), iVar1 == 0)))))) &&
        ((iVar1 = QString::operator==(param_2,"FCW"), iVar1 == 0 &&
         (((iVar1 = QString::operator==(param_2,&DAT_0019f082), iVar1 == 0 &&
           (iVar1 = QString::operator==(param_2,&DAT_0019f05f), iVar1 == 0)) &&
          (iVar1 = QString::operator==(param_2,&DAT_0019ef45), iVar1 == 0)))))) &&
       ((iVar1 = QString::operator==(param_2,&DAT_0019ef52), iVar1 == 0 &&
        (iVar1 = QString::operator==(param_2,&DAT_0019ef5f), iVar1 == 0)))))) ||
     ((param_3 <= param_5 && (param_5 <= param_4)))) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
