// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418a9454、FUN_418b4e60、FUN_418a8f14、FUN_418a773a、FUN_418ac760，操作全局量 DAT_41a3a5f0、LAB_418ad23e，根据条件分支处理。
// 名称：FUN_418ad170
// 地址：0x418ad170
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_418ad170(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_8c [4];
  int local_88;
  QIcon aQStack_84 [4];
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined1 auStack_68 [20];
  undefined1 auStack_54 [48];

  if ((DAT_41a3a5f0 != 0) && (DAT_41a3a5f0 != param_2)) {
    piVar1 = (int *)FUN_418a9454(param_2);
    (**(code **)(*piVar1 + 0x7c))(param_1,piVar1,param_3,param_4,param_5);
    return param_1;
  }
  FUN_418b4e60(auStack_8c,param_2);
  FUN_418a8f14(&local_80,param_3);
  FUN_418a773a(&local_88,local_80,uStack_7c);
  if (*(int *)(local_88 + 4) != 0) {
    FUN_418ac760(auStack_68,param_2,param_5,param_4,0);
    iVar2 = FUN_418b5af4(auStack_54,&local_88);
    if (iVar2 != 0) {
      FUN_418b5abe((QVariant *)&local_78,auStack_54,&local_88);
      FUN_418b6f48(aQStack_84,(QVariant *)&local_78);
      QVariant::~QVariant((QVariant *)&local_78);
      local_78 = 0x10;
      uStack_74 = 0x10;
      QIcon::pixmap(param_1,aQStack_84,(QVariant *)&local_78,0,1);
      QIcon::~QIcon(aQStack_84);
      FUN_418b80d8(auStack_68);
      goto LAB_418ad23e;
    }
    FUN_418b80d8(auStack_68);
  }
  piVar1 = (int *)FUN_418a9454(param_2);
  (**(code **)(*piVar1 + 0x7c))(param_1,piVar1,param_3,param_4,param_5);
LAB_418ad23e:
  FUN_4186e0ca(&local_88);
  FUN_418b4e78(auStack_8c);
  return param_1;
}
