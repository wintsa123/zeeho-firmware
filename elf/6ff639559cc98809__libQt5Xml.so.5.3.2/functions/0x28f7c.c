// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::clear、FUN_0002a7e0、FUN_0002a7c0、FUN_000245e0、FUN_00021b1a，使用字符串 "error occurred while parsing document type de…"，并访问全局量 LAB_0002903a，按多分支选择处理路径。
// 名称：FUN_00028f7c
// 地址：0x28f7c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00028f7c(int param_1)

{
  undefined4 *puVar1;
  QString *pQVar2;
  int *piVar3;
  int iVar4;
  int extraout_r2;
  code *pcVar5;
  int iVar6;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  char local_24;

  if ((*(int **)(param_1 + 0x74) == (int *)0x0) || (*(int *)(**(int **)(param_1 + 0x74) + 4) == 0))
  {
    iVar6 = 0;
    *(undefined1 *)(param_1 + 0x7a) = 0;
    QString::clear();
    QString::clear();
  }
  else {
    FUN_0002a7e0(&local_2c);
    iVar6 = (int)local_24;
    if (*(int *)(**(int **)(param_1 + 0x74) + 4) != 0) {
      puVar1 = (undefined4 *)FUN_0002a7c0();
      pcVar5 = (code *)*puVar1;
      iVar4 = puVar1[1];
      if ((pcVar5 == FUN_00025064 + 1) && (iVar4 == 0)) {
        FUN_0002a7e0(&local_2c,*(undefined4 *)(param_1 + 0x74));
      }
      if (iVar4 << 0x1f < 0) {
        pcVar5 = *(code **)(pcVar5 + *(int *)(param_1 + (iVar4 >> 1)));
      }
      iVar4 = (*pcVar5)(param_1 + (iVar4 >> 1));
      if (iVar4 == 0) {
LAB_0002903a:
        FUN_000245e0(param_1,0x28f7d,0,iVar6);
        return 0;
      }
    }
  }
switchD_00029114_default:
  if (iVar6 == 3) goto LAB_0002904e;
  if (iVar6 < 4) {
    if (iVar6 == -1) {
      FUN_00021b1a(&local_2c,"error occurred while parsing document type definition");
      FUN_00021b64(&local_34,local_2c,uStack_28);
      FUN_00023594(param_1,&local_34);
      FUN_00021dbe(&local_34);
      return 0;
    }
  }
  else if (iVar6 == 7) {
    if ((*(char *)(param_1 + 0x7a) == '\0') &&
       (piVar3 = *(int **)(param_1 + 0x8c), piVar3 != (int *)0x0)) {
      *(undefined1 *)(param_1 + 0x7a) = 1;
      iVar6 = (**(code **)(*piVar3 + 8))(piVar3,param_1 + 0x18,param_1 + 0x28,param_1 + 0x2c);
      if (iVar6 == 0) {
LAB_00029092:
        puVar1 = &local_2c;
        (**(code **)(**(int **)(param_1 + 0x8c) + 0x24))(puVar1);
        FUN_00023594(param_1,puVar1);
LAB_00029270:
        FUN_00021dbe(puVar1);
        return 0;
      }
    }
    iVar6 = 8;
  }
  else if (iVar6 == 0xd) {
    return 1;
  }
  do {
    if ((*(ushort *)(param_1 + 0x98) | 1) == 0xffff) {
      FUN_00024580(param_1,0x28f7d,0,iVar6);
      return 0;
    }
    iVar4 = FUN_00022632(*(ushort *)(param_1 + 0x98));
    if (iVar4 == 0) {
      if (extraout_r2 == 0x44) {
        iVar4 = 1;
      }
      else if ((extraout_r2 == 0x53) || (extraout_r2 == 0x50)) {
        iVar4 = 2;
      }
      else if (extraout_r2 == 0x5b) {
        iVar4 = 3;
      }
      else if (extraout_r2 == 0x5d) {
        iVar4 = 4;
      }
      else if (extraout_r2 == 0x25) {
        iVar4 = 5;
      }
      else if (extraout_r2 == 0x3e) {
        iVar4 = 6;
      }
      else {
        iVar4 = 7;
      }
    }
    else {
      iVar4 = 0;
    }
    iVar6 = (int)(char)(&DAT_0002c5b1)[iVar4 + iVar6 * 8];
    switch(iVar6) {
    case 1:
      FUN_00021b1a(&local_2c,"DOCTYPE");
      FUN_00021dd8(param_1 + 0x70,local_2c,uStack_28);
      iVar4 = FUN_00024f50(param_1);
      if (iVar4 == 0) {
        iVar6 = 1;
        goto LAB_0002903a;
      }
      break;
    case 2:
    case 4:
    case 6:
    case 0xb:
      goto switchD_00029114_caseD_2;
    case 3:
      *(undefined1 *)(param_1 + 0x61) = 0;
      iVar6 = FUN_00024cd0(param_1);
      if (iVar6 == 0) {
        iVar6 = 3;
        goto LAB_0002903a;
      }
LAB_0002904e:
      iVar6 = 3;
      pQVar2 = (QString *)FUN_0002364c(param_1);
      QString::operator=((QString *)(param_1 + 0x18),pQVar2);
      break;
    case 5:
      *(undefined1 *)(param_1 + 0x68) = 0;
      iVar4 = FUN_000250b4(param_1);
      if (iVar4 == 0) {
        iVar6 = 5;
        goto LAB_0002903a;
      }
      QString::operator=((QString *)(param_1 + 0x30),(QString *)(param_1 + 0x28));
      QString::operator=((QString *)(param_1 + 0x34),(QString *)(param_1 + 0x2c));
      break;
    case 7:
    case 8:
      iVar4 = FUN_00025640(param_1);
      if (iVar4 == 0) goto LAB_0002903a;
      goto switchD_00029114_default;
    case 9:
      *(undefined4 *)(param_1 + 0x6c) = 3;
      iVar4 = FUN_000262b4(param_1);
      if (iVar4 == 0) {
        iVar6 = 9;
        goto LAB_0002903a;
      }
      break;
    case 10:
      if (2 < *(int *)(*(int *)(param_1 + 8) + 4)) {
        puVar1 = &local_34;
        FUN_00021b42(puVar1,"DTD parsing exceeded recursion limit of %1.",0xffffffff);
        QString::arg(&local_2c,puVar1,2,0,0,10,0x20);
        FUN_00023594(param_1,&local_2c);
        FUN_00021dbe(&local_2c);
        goto LAB_00029270;
      }
      iVar4 = FUN_00028cd4(param_1);
      if (iVar4 == 0) {
        local_34 = 0x28f7d;
        iVar6 = 10;
        uStack_30 = 0;
        goto LAB_0002903a;
      }
      break;
    case 0xc:
      iVar4 = FUN_00025640(param_1);
      if (iVar4 == 0) {
        local_2c = 0x28f7d;
        iVar6 = 0xc;
        uStack_28 = 0;
        goto LAB_0002903a;
      }
      break;
    case 0xd:
      piVar3 = *(int **)(param_1 + 0x8c);
      if (piVar3 != (int *)0x0) {
        if (*(char *)(param_1 + 0x7a) == '\0') {
          iVar6 = *piVar3;
          *(undefined1 *)(param_1 + 0x7a) = 1;
          iVar6 = (**(code **)(iVar6 + 8))(piVar3,param_1 + 0x18,param_1 + 0x28,param_1 + 0x2c);
          if (iVar6 == 0) goto LAB_00029092;
        }
        iVar6 = (**(code **)(**(int **)(param_1 + 0x8c) + 0xc))();
        if (iVar6 == 0) goto LAB_00029092;
      }
      FUN_00024ad0(param_1);
      return 1;
    default:
      goto switchD_00029114_default;
    }
  } while( true );
switchD_00029114_caseD_2:
  iVar4 = FUN_00025064(param_1);
  if (iVar4 == 0) goto LAB_0002903a;
  goto switchD_00029114_default;
}
