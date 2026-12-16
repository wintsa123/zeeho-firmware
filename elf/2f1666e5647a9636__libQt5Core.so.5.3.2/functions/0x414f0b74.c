// 功能：QCryptographicHash：添加 数据。
// 名称：addData
// 地址：0x414f0b74
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCryptographicHash::addData(char const*, int) */

void __thiscall QCryptographicHash::addData(QCryptographicHash *this,char *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  char *pcVar6;
  char *pcVar5;
  undefined4 *puVar7;
  uint uVar8;
  uint __n;

  puVar7 = *(undefined4 **)this;
  switch(*puVar7) {
  case 0:
    uVar8 = puVar7[2];
    puVar2 = puVar7 + 2;
    uVar3 = param_2 + uVar8 & 0x1fffffff;
    puVar7[2] = uVar3;
    if (uVar3 < uVar8) {
      puVar7[3] = puVar7[3] + 1;
    }
    uVar8 = uVar8 & 0x3f;
    puVar7[3] = puVar7[3] + ((uint)param_2 >> 0x1d);
    if (uVar8 != 0) {
      uVar3 = 0x40 - uVar8;
      puVar1 = (undefined4 *)(uVar8 + 0x18 + (int)puVar2);
      if ((uint)param_2 < uVar3) goto LAB_414f0be6;
      memcpy(puVar1,param_1,uVar3);
      param_1 = param_1 + uVar3;
      param_2 = param_2 + -0x40 + uVar8;
      FUN_414e8734(puVar2,puVar7 + 8,0x40);
    }
    if (0x3f < (uint)param_2) {
      uVar3 = param_2 & 0xffffffc0;
      param_2 = param_2 & 0x3f;
      param_1 = (char *)FUN_414e8734(puVar2,param_1,uVar3);
    }
    puVar2 = puVar7 + 8;
    goto LAB_414f0c26;
  case 1:
    uVar3 = puVar7[6];
    puVar2 = puVar7 + 8;
    iVar4 = param_2 + uVar3;
    puVar7[6] = iVar4;
    uVar8 = uVar3 & 0x3f;
    if (CARRY4(param_2,uVar3)) {
      iVar4 = puVar7[7];
    }
    __n = 0x40 - uVar8;
    if (CARRY4(param_2,uVar3)) {
      puVar7[7] = iVar4 + 1;
    }
    puVar1 = (undefined4 *)((int)puVar2 + uVar8);
    if ((uint)param_2 < __n) {
LAB_414f0be6:
      puVar2 = puVar1;
    }
    else {
      memcpy((undefined4 *)((int)puVar2 + uVar8),param_1,__n);
      uVar8 = param_2 + -0x40 + uVar8;
      FUN_414e809a(puVar7 + 2,puVar2);
      for (uVar3 = uVar8; 0x3f < uVar3; uVar3 = uVar3 - 0x40) {
        puVar1 = puVar2;
        pcVar5 = param_1 + ((uVar8 + __n) - uVar3);
        do {
          pcVar6 = pcVar5 + 4;
          *puVar1 = *(undefined4 *)pcVar5;
          puVar1 = puVar1 + 1;
          pcVar5 = pcVar6;
        } while (pcVar6 != param_1 + ((uVar8 + __n) - uVar3) + 0x40);
        FUN_414e809a(puVar7 + 2,puVar2);
      }
      param_2 = (uVar8 >> 6) * -0x40 + uVar8;
      param_1 = param_1 + (uVar8 >> 6) * 0x40 + __n;
    }
LAB_414f0c26:
    memcpy(puVar2,param_1,param_2);
    break;
  case 2:
    FUN_414ef416(puVar7 + 2,param_1,param_2,param_2 >> 0x1f);
    break;
  case 3:
    thunk_FUN_414f0698(puVar7 + 2,param_1,param_2);
    break;
  case 4:
    FUN_414f0698(puVar7 + 2,param_1,param_2);
    break;
  case 5:
    thunk_FUN_414f083c(puVar7 + 2,param_1,param_2);
    break;
  case 6:
    FUN_414f083c(puVar7 + 2,param_1,param_2);
    break;
  case 7:
  case 8:
  case 9:
  case 10:
    thunk_FUN_414ef5ea(puVar7 + 2,param_1,param_2 << 3,(param_2 << 3) >> 0x1f);
  }
  QByteArray::clear((QByteArray *)(*(int *)this + 0x1a8));
  return;
}
