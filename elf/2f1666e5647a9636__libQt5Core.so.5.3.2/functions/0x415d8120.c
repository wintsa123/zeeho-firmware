// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415d7bc0、FUN_414e76c0、FUN_415d7dbe、FUN_415d7da2、CARRY4，使用字符串 "Sequence \']]>\' not allowed in content."，并访问全局量 LAB_415d8190，根据条件分支处理。
// 名称：FUN_415d8120
// 地址：0x415d8120
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415d8120(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int extraout_r2;
  int iVar5;
  int extraout_r3;
  int iVar6;
  QString *this;
  int iVar7;
  bool bVar8;
  bool bVar9;
  int iVar10;
  undefined4 uStack_24;
  undefined4 uStack_20;

  this = (QString *)(param_1 + 0x198);
  iVar6 = 0;
  iVar10 = param_1;
  uStack_24 = param_2;
  uStack_20 = param_3;
  do {
    while( true ) {
      uVar2 = FUN_415d7bc0(param_1);
      if (uVar2 == 0) {
        return iVar6;
      }
      uVar4 = uVar2 & 0xffff;
      if (uVar4 != 0x20) break;
LAB_415d8190:
      iVar6 = iVar6 + 1;
      FUN_414e76c0(this,uVar2);
    }
    if (uVar4 < 0x21) {
      if (uVar4 != 10) {
        if (uVar4 < 0xb) {
          if (uVar4 == 0) goto LAB_415d8258;
          if (uVar4 == 9) goto LAB_415d8190;
        }
        else if (uVar4 == 0xd) {
          uVar2 = FUN_415d7dbe(param_1);
          if (uVar2 == 0) {
            return iVar6;
          }
          goto LAB_415d8168;
        }
        bVar9 = 0x1e < uVar2;
        bVar8 = uVar2 == 0x1f;
LAB_415d81c0:
        if (!bVar9 || bVar8) {
LAB_415d8258:
          FUN_415d7da2(param_1);
          return iVar6;
        }
        goto LAB_415d81a8;
      }
LAB_415d8168:
      uVar4 = *(uint *)(param_1 + 0x90);
      *(uint *)(param_1 + 0x90) = uVar4 + 1;
      *(uint *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + (uint)(0xfffffffe < uVar4);
      uVar4 = *(uint *)(param_1 + 0x44);
      *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0xa0) + uVar4;
      *(uint *)(param_1 + 0x9c) =
           *(int *)(param_1 + 0xa4) +
           ((int)uVar4 >> 0x1f) + (uint)CARRY4(*(uint *)(param_1 + 0xa0),uVar4);
      goto LAB_415d8190;
    }
    if (uVar4 != 0x5d) {
      if (0x5d < uVar4) {
        bVar9 = uVar4 != 0xfffe;
        bVar8 = uVar4 == 0xffff;
        goto LAB_415d81c0;
      }
      if (((uVar4 == 0x26) || (uVar4 == 0x3c)) && ((uVar2 & 0xff0000) == 0)) goto LAB_415d8258;
LAB_415d81a8:
      *(byte *)(param_1 + 0x180) = *(byte *)(param_1 + 0x180) & 0xfd;
      uVar2 = uVar4;
      goto LAB_415d8190;
    }
    *(byte *)(param_1 + 0x180) = *(byte *)(param_1 + 0x180) & 0xfd;
    iVar5 = *(int *)(param_1 + 0x198);
    iVar7 = *(int *)(iVar5 + 4);
    do {
      iVar6 = iVar6 + 1;
      FUN_414e76c0(this,0x5d,0x5d,iVar5,iVar10);
      iVar3 = FUN_415d7bc0(param_1);
      iVar5 = extraout_r3;
    } while (iVar3 == 0x5d);
    if (iVar3 == 0) {
      FUN_415d3216(param_1,this,iVar7);
      QString::resize(this,iVar7);
      return iVar6;
    }
    if ((iVar3 == 0x3e) &&
       (sVar1 = FUN_415d139c(*(int *)(param_1 + 0x198),*(int *)(*(int *)(param_1 + 0x198) + 4) + -2)
       , iVar3 = extraout_r2, sVar1 == 0x5d)) {
      FUN_415d7994(&uStack_24,"Sequence \']]>\' not allowed in content.",0,0xffffffff);
      FUN_415d16b0(param_1,&uStack_24);
      FUN_414d7bdc(&uStack_24);
      return iVar6;
    }
    FUN_415d7da2(param_1,iVar3);
  } while( true );
}
