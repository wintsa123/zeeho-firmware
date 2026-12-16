// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b00ada、QPixmap::isNull、QPixmap::QPixmap、FUN_41aee0e2、QPixmap::~QPixmap，操作全局量 LAB_41b00ce4、LAB_41b00de8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b00cb0
// 地址：0x41b00cb0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPixmap * FUN_41b00cb0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,char param_5)

{
  bool bVar1;
  QPixmap *this;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_48;
  undefined4 uStack_44;
  QPixmap aQStack_40 [28];

  this = (QPixmap *)FUN_41b00ada();
  if (this == (QPixmap *)0x0) {
    bVar1 = param_4 == 0;
    if (param_3 == 1) {
      uVar3 = 3;
LAB_41b00ce4:
      this = (QPixmap *)FUN_41b00ada(param_1,param_2,0,param_4);
      if ((((this != (QPixmap *)0x0) ||
           (this = (QPixmap *)FUN_41b00ada(param_1,param_2,2,param_4), this != (QPixmap *)0x0)) ||
          (this = (QPixmap *)FUN_41b00ada(param_1,param_2,param_3,bVar1), this != (QPixmap *)0x0))
         || (((this = (QPixmap *)FUN_41b00ada(param_1,param_2,0,bVar1), this != (QPixmap *)0x0 ||
              (this = (QPixmap *)FUN_41b00ada(param_1,param_2,2,bVar1), this != (QPixmap *)0x0)) ||
             (this = (QPixmap *)FUN_41b00ada(param_1,param_2,uVar3,param_4), this != (QPixmap *)0x0)
             ))) goto LAB_41b00de8;
    }
    else {
      if (param_3 == 3) {
        uVar3 = 1;
        goto LAB_41b00ce4;
      }
      if (param_3 == 0) {
        uVar3 = 2;
      }
      else {
        uVar3 = 0;
      }
      this = (QPixmap *)FUN_41b00ada(param_1,param_2,uVar3,param_4);
      if (((this != (QPixmap *)0x0) ||
          (this = (QPixmap *)FUN_41b00ada(param_1,param_2,param_3,bVar1), this != (QPixmap *)0x0))
         || ((this = (QPixmap *)FUN_41b00ada(param_1,param_2,uVar3,bVar1), this != (QPixmap *)0x0 ||
             (((this = (QPixmap *)FUN_41b00ada(param_1,param_2,1,param_4), this != (QPixmap *)0x0 ||
               (this = (QPixmap *)FUN_41b00ada(param_1,param_2,3,param_4), this != (QPixmap *)0x0))
              || (this = (QPixmap *)FUN_41b00ada(param_1,param_2,1,bVar1), this != (QPixmap *)0x0)))
             ))) goto LAB_41b00de8;
      uVar3 = 3;
    }
    this = (QPixmap *)FUN_41b00ada(param_1,param_2,uVar3,bVar1);
    if (this == (QPixmap *)0x0) {
      return (QPixmap *)0x0;
    }
  }
LAB_41b00de8:
  if (param_5 == '\0') {
    iVar2 = QPixmap::isNull(this);
    if (iVar2 == 0) {
      return this;
    }
  }
  else {
    if (*(int *)(this + 0x1c) == 0) {
      if (*(int *)(this + 0x20) == 0) goto LAB_41b00df8;
    }
    else if (*(int *)(this + 0x1c) < 0) goto LAB_41b00df8;
    if (-1 < *(int *)(this + 0x20)) {
      return this;
    }
  }
LAB_41b00df8:
  QPixmap::QPixmap(aQStack_40,this + 0x18,0);
  FUN_41aee0e2(this,aQStack_40);
  QPixmap::~QPixmap(aQStack_40);
  iVar2 = QPixmap::isNull(this);
  if (iVar2 == 0) {
    QPixmap::size();
    *(undefined4 *)(this + 0x1c) = local_48;
    *(undefined4 *)(this + 0x20) = uStack_44;
  }
  return this;
}
