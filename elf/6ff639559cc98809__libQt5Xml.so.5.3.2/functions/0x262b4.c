// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002a7e0、FUN_0002a7c0、FUN_000245e0、FUN_00023668、FUN_0002a2d4，使用字符串 "error in the text declaration of an external …"，并访问全局量 LAB_00026370，根据条件分支处理。
// 名称：FUN_000262b4
// 地址：0x262b4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_000262b4(int param_1)

{
  ushort uVar1;
  code ****ppppcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *****pppppiVar5;
  QString *this;
  code *pcVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined1 local_50 [4];
  undefined1 local_4c [4];
  code ****local_48;
  code ***local_44;
  undefined4 uStack_40;
  int ****local_3c;
  QString *local_38;
  code ****local_34;
  undefined1 *local_30;
  char local_2c;

  if (*(int **)(param_1 + 0x74) == (int *)0x0) {
    iVar8 = 0;
  }
  else {
    iVar8 = 0;
    if (*(int *)(**(int **)(param_1 + 0x74) + 4) != 0) {
      FUN_0002a7e0(&local_34);
      iVar8 = (int)local_2c;
      if (*(int *)(**(int **)(param_1 + 0x74) + 4) != 0) {
        puVar3 = (undefined4 *)FUN_0002a7c0();
        pcVar6 = (code *)*puVar3;
        uVar9 = puVar3[1];
        if ((pcVar6 == FUN_00025064 + 1) && (uVar9 == 0)) {
          FUN_0002a7e0(&local_34,*(undefined4 *)(param_1 + 0x74));
        }
        if ((uVar9 & 1) != 0) {
          pcVar6 = *(code **)(pcVar6 + *(int *)(param_1 + ((int)uVar9 >> 1)));
        }
        iVar7 = (*pcVar6)(param_1 + ((int)uVar9 >> 1));
        if (iVar7 == 0) {
          local_44 = (code ***)(FUN_000262b4 + 1);
          uStack_40 = 0;
LAB_00026370:
          FUN_000245e0(param_1,0x262b5,0,iVar8);
          return 0;
        }
      }
    }
  }
LAB_000262d4:
  do {
    if (iVar8 == 2) {
      this = (QString *)&local_48;
      local_48 = (code ****)&QArrayData::shared_null;
      uVar4 = FUN_00023668(param_1);
      iVar8 = FUN_0002a2d4(param_1 + 8,uVar4);
      FUN_0002a186(param_1 + 8);
      if (iVar8 == *(int *)(param_1 + 8) + 8) {
        if (*(int *)(param_1 + 0x88) != 0) {
          uVar4 = FUN_00023668(param_1);
          FUN_0002ae5c(param_1 + 4);
          iVar8 = FUN_00029dc4(*(undefined4 *)(param_1 + 4),uVar4);
          if (iVar8 == 0) {
            iVar8 = *(int *)(param_1 + 4) + 8;
          }
          local_44 = (code ***)0x0;
          FUN_0002ae5c(param_1 + 4);
          if (iVar8 == *(int *)(param_1 + 4) + 8) goto LAB_0002649a;
          iVar8 = (**(code **)(**(int **)(param_1 + 0x88) + 8))
                            (*(int **)(param_1 + 0x88),iVar8 + 0x10,iVar8 + 0x14,&local_44);
          if (iVar8 == 0) {
            if (local_44 != (code ***)0x0) {
              (*(*local_44)[1])(local_44);
            }
            pppppiVar5 = (int *****)&local_34;
            (**(code **)(**(int **)(param_1 + 0x88) + 0xc))(pppppiVar5);
          }
          else {
            if (local_44 == (code ***)0x0) goto LAB_0002649a;
            (*(*local_44)[5])(&local_34);
            ppppcVar2 = local_34;
            local_34 = local_48;
            local_48 = ppppcVar2;
            FUN_00021dbe(&local_34);
            if (local_44 != (code ***)0x0) {
              (*(*local_44)[1])();
            }
            iVar8 = FUN_00022c48(this);
            if (iVar8 != 0) goto LAB_000263a8;
            FUN_00021b1a(&local_34,"error in the text declaration of an external entity");
            pppppiVar5 = &local_3c;
            FUN_00021b64(pppppiVar5,local_34,local_30);
          }
          FUN_00023594(param_1,pppppiVar5);
LAB_00026440:
          FUN_00021dbe(pppppiVar5);
LAB_00026446:
          FUN_00021dbe(this);
          return 0;
        }
LAB_0002649a:
        piVar10 = *(int **)(param_1 + 0x7c);
        if (piVar10 != (int *)0x0) {
          pppppiVar5 = (int *****)&local_34;
          pcVar6 = *(code **)(*piVar10 + 0x30);
          local_44 = (code ***)CONCAT31(local_44._1_3_,0x25);
          local_30 = (undefined1 *)FUN_00023668(param_1);
          local_34 = &local_44;
          FUN_00029e00(&local_3c,pppppiVar5);
          iVar8 = (*pcVar6)(piVar10,&local_3c);
          FUN_00021dbe(&local_3c);
          if (iVar8 == 0) {
            (**(code **)(**(int **)(param_1 + 0x7c) + 0x34))(pppppiVar5);
            FUN_00023594(param_1,pppppiVar5);
            goto LAB_00026440;
          }
        }
      }
      else {
        QString::operator=(this,(QString *)(iVar8 + 0x10));
LAB_000263a8:
        if (*(int *)(param_1 + 0x6c) == 2) {
          uVar4 = FUN_00023668(param_1);
          iVar8 = FUN_000260a4(param_1,this,uVar4,1);
        }
        else {
          if (*(int *)(param_1 + 0x6c) != 3) goto LAB_000264a4;
          local_3c = (int ****)local_50;
          local_50[0] = 0x20;
          local_4c[0] = 0x20;
          local_34 = (code ****)&local_3c;
          local_30 = local_4c;
          local_38 = this;
          FUN_00029e32(&local_44,&local_34);
          uVar4 = FUN_00023668(param_1);
          iVar8 = FUN_000260a4(param_1,&local_44,uVar4,0);
          FUN_00021dbe(&local_44);
        }
        if (iVar8 == 0) goto LAB_00026446;
      }
LAB_000264a4:
      iVar8 = 3;
      FUN_00021dbe(this);
    }
    else {
      if (iVar8 == 4) {
        return 1;
      }
      if (iVar8 == -1) {
        FUN_00021b1a(&local_34,"letter is expected");
        this = (QString *)&local_3c;
        FUN_00021b64(this,local_34,local_30);
        FUN_00023594(param_1,this);
        goto LAB_00026446;
      }
    }
    while( true ) {
      uVar1 = *(ushort *)(param_1 + 0x98);
      if ((uVar1 | 1) == 0xffff) {
        local_3c = (int ****)(FUN_000262b4 + 1);
        local_38 = (QString *)0x0;
        FUN_00024580(param_1,0x262b5,0,iVar8);
        return 0;
      }
      if (uVar1 == 0x3b) {
        iVar7 = 0;
      }
      else if (uVar1 == 0x25) {
        iVar7 = 1;
      }
      else {
        iVar7 = 2;
      }
      iVar8 = (int)(char)(&DAT_0002c0aa)[iVar8 * 3 + iVar7];
      if (3 < iVar8) break;
      if (1 < iVar8) {
        *(undefined1 *)(param_1 + 0x61) = 1;
        iVar7 = FUN_00024cd0(param_1);
        if (iVar7 == 0) {
          local_34 = (code ****)(FUN_000262b4 + 1);
          local_30 = (undefined1 *)0x0;
          goto LAB_00026370;
        }
        goto LAB_000262d4;
      }
      if (iVar8 != 1) goto LAB_000262d4;
      FUN_00024ad0(param_1);
    }
    if (iVar8 == 4) {
      FUN_00024ad0(param_1);
      return 1;
    }
  } while( true );
}
