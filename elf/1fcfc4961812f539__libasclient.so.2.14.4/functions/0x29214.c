// 功能：ClientVolumeSetting：设置 FadeBalance。
// 名称：setFadeBalance
// 地址：0x29214
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientVolumeSetting::setFadeBalance(int, int, unsigned int) */

int __thiscall
ClientVolumeSetting::setFadeBalance(ClientVolumeSetting *this,int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 local_40;
  undefined1 local_3c;
  undefined4 local_38;
  undefined1 local_34;
  undefined4 local_30;
  undefined1 local_2c;
  undefined4 local_28;
  undefined1 local_24;

  uVar7 = (param_1 ^ param_1 >> 0x1f) - (param_1 >> 0x1f);
  uVar3 = (param_2 ^ param_2 >> 0x1f) - (param_2 >> 0x1f);
  uVar5 = uVar3;
  if (uVar3 < uVar7) {
    uVar5 = uVar7;
  }
  local_40 = 1;
  local_3c = 0;
  local_34 = 0;
  local_38 = 2;
  local_2c = 0;
  local_28 = 8;
  local_24 = 0;
  local_30 = 4;
  if (param_3 < uVar5) {
    if (param_3 - 2 < 99) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","setFadeBalance",0x25f,
                 "fade=%d,balance=%d, range is [-%d, %d]\n",param_1,param_2,param_3,param_3);
      return -3000;
    }
LAB_00029486:
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","setFadeBalance",0x25b,
               "bad step_cnt(%d), range is [2,100]\n",param_3);
    return -3000;
  }
  if (0x62 < param_3 - 2) goto LAB_00029486;
  uVar5 = 100;
  iVar1 = __aeabi_uidiv(uVar3 * 100,param_3);
  uVar3 = 100 - iVar1;
  iVar1 = __aeabi_uidiv(uVar7 * 100,param_3);
  uVar7 = 100 - iVar1;
  local_34 = (undefined1)uVar3;
  if (param_2 < 1) {
    if (param_1 < 0) {
      uVar4 = uVar7 & ~((int)uVar7 >> 0x1f);
      uVar6 = 100;
      uVar2 = 100;
      local_3c = (undefined1)uVar4;
      uVar5 = uVar4;
      if (param_2 != 0) {
        uVar5 = uVar3 - (100 - uVar7);
        uVar2 = uVar3 & 0xff;
        uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
      }
      goto LAB_00029378;
    }
    local_3c = 100;
    if (-1 < param_2) {
      uVar6 = 100;
      uVar3 = 100;
      goto LAB_000292ae;
    }
    uVar5 = uVar3 & 0xff;
    local_2c = 100;
    uVar2 = uVar3;
    uVar3 = 100;
    uVar4 = 100;
  }
  else {
    uVar6 = uVar3 & 0xff;
    if (param_1 < 0) {
      uVar3 = uVar3 - (100 - uVar7);
      uVar2 = 100;
      uVar4 = uVar3 & ~((int)uVar3 >> 0x1f);
      local_3c = (undefined1)uVar4;
      uVar5 = uVar7 & ~((int)uVar7 >> 0x1f);
LAB_00029378:
      local_24 = (undefined1)uVar2;
      local_2c = (undefined1)uVar6;
      local_34 = (undefined1)uVar5;
      goto LAB_000292ce;
    }
    local_3c = local_34;
LAB_000292ae:
    local_2c = (undefined1)uVar6;
    uVar2 = 100;
    local_34 = 100;
    uVar4 = uVar6;
  }
  if (param_1 == 0) {
    local_24 = (undefined1)uVar5;
    uVar2 = uVar5;
    uVar6 = uVar4;
  }
  else {
    uVar3 = uVar3 - (100 - uVar7);
    uVar2 = uVar2 - (100 - uVar7);
    uVar6 = uVar3 & ~((int)uVar3 >> 0x1f);
    uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
    local_2c = (undefined1)uVar6;
    local_24 = (undefined1)uVar2;
  }
LAB_000292ce:
  audioPrint("<1>[%s %s %s %d] INF: ","","src/ClientVolumeSetting.cpp","setFadeBalance",0x26c,
             "LF=%d, RF=%d, LS=%d, RS=%d\n",uVar4,uVar5,uVar6,uVar2);
  iVar1 = (**(code **)(*(int *)this + 0x1c))(this,&local_40);
  if (iVar1 != 0) {
    audioPrint("<2>[%s %s %s %d] WRN: ","","src/ClientVolumeSetting.cpp","setFadeBalance",0x271,
               "set LF channel gain err(%d)\n",iVar1,uVar5,uVar6,uVar2);
  }
  iVar1 = (**(code **)(*(int *)this + 0x1c))(this,&local_38);
  if (iVar1 != 0) {
    audioPrint("<2>[%s %s %s %d] WRN: ","","src/ClientVolumeSetting.cpp","setFadeBalance",0x277,
               "set RF channel gain err(%d)\n",iVar1,uVar5,uVar6,uVar2);
  }
  iVar1 = (**(code **)(*(int *)this + 0x1c))(this,&local_30);
  if (iVar1 != 0) {
    audioPrint("<2>[%s %s %s %d] WRN: ","","src/ClientVolumeSetting.cpp","setFadeBalance",0x27d,
               "set LS channel gain err(%d)\n",iVar1);
  }
  iVar1 = (**(code **)(*(int *)this + 0x1c))(this,&local_28);
  if (iVar1 == 0) {
    return 0;
  }
  audioPrint("<2>[%s %s %s %d] WRN: ","","src/ClientVolumeSetting.cpp","setFadeBalance",0x283,
             "set RS channel gain err(%d)\n",iVar1);
  return iVar1;
}
