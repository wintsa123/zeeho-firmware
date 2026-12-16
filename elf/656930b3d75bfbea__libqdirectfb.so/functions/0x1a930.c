// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b008、DirectFBError、QBlittablePlatformPixmap::blittable、FUN_0001af02、FUN_0001aefa，使用字符串 "/home8/h.wang/prebuiltsrc/prebuiltsrc/qt/qtba…"，并访问全局量 LAB_0001a958，根据条件分支处理。
// 名称：FUN_0001a930
// 地址：0x1a930
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a930(int *param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  int local_68;
  int local_64;
  uint local_60 [2];
  undefined1 auStack_58 [8];
  undefined4 local_50;
  undefined4 uStack_4c;

  iVar1 = FUN_0001b008();
  local_68 = 0;
  iVar1 = (**(code **)(iVar1 + 0x58))(iVar1,param_2,&local_68);
  if (iVar1 != 0) {
    uVar4 = 0;
    DirectFBError("/home8/h.wang/prebuiltsrc/prebuiltsrc/qt/qtbase/src/plugins/platforms/directfb/qdirectfbblitter.cpp:382"
                  ,iVar1);
    goto LAB_0001a958;
  }
  local_64 = iVar1;
  iVar1 = (**(code **)(local_68 + 0x40))(local_68,&local_64);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(local_64 + 0x18))(local_64,local_60);
    if (iVar1 == 0) {
      if ((local_60[0] & 2) == 0) {
        iVar1 = (**(code **)(local_64 + 0x14))(local_64,auStack_58);
        if (iVar1 != 0) {
          pcVar2 =
          "/home8/h.wang/prebuiltsrc/prebuiltsrc/qt/qtbase/src/plugins/platforms/directfb/qdirectfbblitter.cpp:409"
          ;
          goto LAB_0001a98e;
        }
        *(byte *)(param_1 + 0xf) = (byte)local_60[0] & 1;
        (**(code **)(*param_1 + 0xc))(param_1,local_50,uStack_4c);
        iVar1 = local_64;
        pcVar5 = *(code **)(local_64 + 0x1c);
        iVar3 = QBlittablePlatformPixmap::blittable();
        iVar1 = (*pcVar5)(iVar1,*(undefined4 *)(iVar3 + 8),0);
        if (iVar1 != 0) {
          pcVar2 =
          "/home8/h.wang/prebuiltsrc/prebuiltsrc/qt/qtbase/src/plugins/platforms/directfb/qdirectfbblitter.cpp:420"
          ;
          goto LAB_0001a978;
        }
        uVar4 = 1;
      }
      else {
        uVar4 = 0;
      }
    }
    else {
      pcVar2 =
      "/home8/h.wang/prebuiltsrc/prebuiltsrc/qt/qtbase/src/plugins/platforms/directfb/qdirectfbblitter.cpp:398"
      ;
LAB_0001a98e:
      uVar4 = 0;
      DirectFBError(pcVar2,iVar1);
    }
  }
  else {
    pcVar2 =
    "/home8/h.wang/prebuiltsrc/prebuiltsrc/qt/qtbase/src/plugins/platforms/directfb/qdirectfbblitter.cpp:390"
    ;
LAB_0001a978:
    uVar4 = 0;
    DirectFBError(pcVar2,iVar1);
  }
  FUN_0001af02(local_64);
LAB_0001a958:
  FUN_0001aefa(local_68);
  return uVar4;
}
