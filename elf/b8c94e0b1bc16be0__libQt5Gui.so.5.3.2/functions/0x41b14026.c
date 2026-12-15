// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::compare、FUN_41b13800、FUN_41b13fb8、__aeabi_uidiv、FUN_41b17334，操作全局量 LAB_41b14086、LAB_41b14116，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b14026
// 地址：0x41b14026
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41b14026(uint param_1,uint param_2,byte *param_3,int *param_4,undefined4 param_5,
                 uint param_6,char param_7,int param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint local_40;

  iVar6 = 0;
  *(undefined4 *)(param_8 + 4) = 0;
  *(undefined4 *)(param_8 + 8) = 0;
  *(undefined4 *)(param_8 + 0xc) = 0;
  *(undefined4 *)(param_8 + 0x10) = 0;
  local_40 = param_1;
  do {
    if (*(int *)(param_3 + 0xc) <= iVar6) {
      return local_40;
    }
    uVar7 = *(undefined4 *)(*(int *)(param_3 + 0x10) + iVar6 * 4);
    if ((*(int *)(*param_4 + 4) == 0) || (iVar1 = QString::compare(uVar7,param_4,0), iVar1 == 0)) {
      iVar1 = FUN_41b13800(uVar7,param_5,param_9);
      if ((int)((uint)*(byte *)(iVar1 + 4) << 0x1e) < 0) {
        if ((param_2 & 0x10) == 0) goto LAB_41b14086;
LAB_41b14116:
        if (((param_2 & 2) != 0) || (iVar2 = FUN_41b13fb8(iVar1,0xffff), iVar2 == 0)) {
LAB_41b14134:
          if ((-1 < (int)((uint)*(byte *)(iVar1 + 4) << 0x1f)) ||
             ((-1 < (int)(param_2 << 0x1a) || (iVar2 = FUN_41b13fb8(iVar1,0), iVar2 == 0)))) {
            iVar3 = 0;
            uVar4 = 0xffffffff;
            iVar2 = 0;
            while (iVar3 < *(int *)(iVar1 + 4) >> 2) {
              iVar8 = *(int *)(iVar1 + 8) + iVar3 * 8;
              iVar3 = iVar3 + 1;
              uVar5 = (uint)*(ushort *)(iVar8 + 4);
              if ((int)uVar5 < (int)param_6) {
                uVar5 = (param_6 - uVar5) + 1;
              }
              else {
                uVar5 = uVar5 - param_6;
              }
              if (uVar5 < uVar4) {
                uVar4 = uVar5;
                iVar2 = iVar8;
              }
            }
            if (iVar2 == 0) goto LAB_41b1410a;
            if (((-1 < (int)((uint)*(byte *)(iVar1 + 4) << 0x1f)) || ((param_2 & 0x40) != 0)) ||
               (uVar4 = __aeabi_uidiv(uVar4 * 10,param_6), uVar4 < 2)) goto LAB_41b14096;
            iVar2 = FUN_41b13fb8(iVar1,0);
          }
        }
        uVar4 = param_6;
      }
      else {
        if ((param_2 & 0x10) != 0) goto LAB_41b1410a;
LAB_41b14086:
        iVar2 = FUN_41b13fb8(iVar1,param_6 & 0xffff,0);
        if (iVar2 == 0) {
          if ((int)((uint)*(byte *)(iVar1 + 4) << 0x1e) < 0) goto LAB_41b14116;
          goto LAB_41b14134;
        }
LAB_41b14096:
        uVar4 = (uint)*(ushort *)(iVar2 + 4);
      }
      if (param_7 == '*') {
LAB_41b141ca:
        uVar5 = 0;
      }
      else if (param_7 == 'm') {
        if ((*param_3 & 2) == 0) {
          uVar5 = 0x4000;
        }
        else {
          uVar5 = 0;
        }
      }
      else {
        if (param_7 != 'p') goto LAB_41b141ca;
        if ((*param_3 & 2) == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = 0x4000;
        }
      }
      iVar3 = FUN_41b17334(param_5,iVar1);
      if (iVar3 == 0) {
        uVar5 = uVar5 + 0x2000;
      }
      if ((-1 < (int)((uint)*(byte *)(iVar1 + 4) << 0x1e)) && (*(ushort *)(iVar2 + 4) != uVar4)) {
        uVar5 = uVar5 + 0x1000;
      }
      if (param_6 != uVar4) {
        iVar3 = uVar4 - param_6;
        if (iVar3 < 0) {
          iVar3 = -iVar3;
        }
        uVar5 = uVar5 + iVar3;
      }
      if (uVar5 < local_40) {
        *(undefined4 *)(param_8 + 4) = uVar7;
        *(int *)(param_8 + 8) = iVar1;
        *(int *)(param_8 + 0xc) = iVar2;
        local_40 = uVar5;
      }
    }
LAB_41b1410a:
    iVar6 = iVar6 + 1;
  } while( true );
}
