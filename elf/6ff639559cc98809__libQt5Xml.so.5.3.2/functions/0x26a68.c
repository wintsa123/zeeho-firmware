// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002a7e0、FUN_0002a7c0、FUN_00021b1a、FUN_00021b64、FUN_00023594，使用字符串 "error occurred while parsing reference"，并访问全局量 LAB_00026af8，按多分支选择处理路径。
// 名称：FUN_00026a68
// 地址：0x26a68
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00026a68(int param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  bool *pbVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  code *pcVar7;
  int iVar8;
  bool bVar9;
  bool bVar10;
  uint local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  char local_1c;

  if ((*(int **)(param_1 + 0x74) == (int *)0x0) || (*(int *)(**(int **)(param_1 + 0x74) + 4) == 0))
  {
    iVar8 = 0;
    *(undefined1 *)(param_1 + 0x62) = 0;
  }
  else {
    FUN_0002a7e0(&local_24);
    iVar8 = (int)local_1c;
    if (*(int *)(**(int **)(param_1 + 0x74) + 4) != 0) {
      puVar2 = (undefined4 *)FUN_0002a7c0();
      pcVar7 = (code *)*puVar2;
      iVar6 = puVar2[1];
      if ((pcVar7 == FUN_00025064 + 1) && (iVar6 == 0)) {
        FUN_0002a7e0(&local_24,*(undefined4 *)(param_1 + 0x74));
      }
      if (iVar6 << 0x1f < 0) {
        pcVar7 = *(code **)(pcVar7 + *(int *)(param_1 + (iVar6 >> 1)));
      }
      iVar6 = (*pcVar7)(param_1 + (iVar6 >> 1));
      if (iVar6 == 0) {
        local_34 = 0x26a69;
        uStack_30 = 0;
        goto LAB_00026af8;
      }
    }
  }
switchD_00026b8a_default:
  if (iVar8 == -1) {
    FUN_00021b1a(&local_24,"error occurred while parsing reference");
    FUN_00021b64(&local_2c,local_24,uStack_20);
    FUN_00023594(param_1,&local_2c);
    FUN_00021dbe(&local_2c);
    return 0;
  }
  if ((iVar8 - 7U & 0xff) < 3) {
    return 1;
  }
  uVar1 = *(ushort *)(param_1 + 0x98);
  if ((uVar1 | 1) == 0xffff) {
    local_2c = 0x26a69;
    local_28 = 0;
    FUN_00024580(param_1,0x26a69,0,iVar8);
    return 0;
  }
  if (uVar1 >> 8 == 0) {
    uVar5 = (uint)(byte)uVar1;
    iVar6 = 0;
    if (uVar1 != 0x26) {
      if (uVar5 == 0x3b) {
        iVar6 = 1;
      }
      else if (uVar5 == 0x23) {
        iVar6 = 2;
      }
      else if (uVar5 == 0x78) {
        iVar6 = 3;
      }
      else if (uVar5 - 0x30 < 10) {
        iVar6 = 4;
      }
      else {
        if (uVar5 < 0x61) {
          if (uVar5 < 0x41) goto LAB_00026bb0;
          bVar10 = 0x45 < uVar5;
          bVar9 = uVar5 == 0x46;
        }
        else {
          bVar10 = 0x65 < uVar5;
          bVar9 = uVar5 == 0x66;
        }
        if (bVar10 && !bVar9) {
          iVar6 = 6;
        }
        else {
          iVar6 = 5;
        }
      }
    }
  }
  else {
LAB_00026bb0:
    iVar6 = 6;
  }
  iVar8 = (int)(char)(&DAT_0002c0b6)[iVar6 + iVar8 * 7];
  switch(iVar8) {
  case 1:
    *(undefined4 *)(param_1 + 0x4b8) = 0;
    *(undefined4 *)(param_1 + 0x4b4) = 0;
    break;
  case 2:
  case 4:
    break;
  case 3:
  case 5:
    FUN_000236f4(param_1,*(undefined2 *)(param_1 + 0x98));
    break;
  case 6:
    goto switchD_00026b8a_caseD_6;
  case 7:
    pbVar3 = (bool *)FUN_00023668(param_1);
    uVar4 = QString::toUInt(pbVar3,(int)&local_34);
    goto joined_r0x00026c56;
  case 8:
    pbVar3 = (bool *)FUN_00023668(param_1);
    uVar4 = QString::toUInt(pbVar3,(int)&local_34);
joined_r0x00026c56:
    if ((local_34 & 0xff) == 0) {
      FUN_00021b1a(&local_24,"error occurred while parsing reference");
      FUN_00021b64(&local_2c,local_24,uStack_20);
      FUN_00023594(param_1,&local_2c);
      FUN_00021dbe(&local_2c);
      return 0;
    }
    FUN_00023684(param_1,uVar4);
    *(undefined1 *)(param_1 + 0x62) = 1;
    break;
  case 9:
    iVar6 = FUN_000265f8(param_1);
    if (iVar6 == 0) {
      return 0;
    }
    break;
  default:
    goto switchD_00026b8a_default;
  }
  FUN_00024ad0(param_1);
  goto switchD_00026b8a_default;
switchD_00026b8a_caseD_6:
  *(undefined1 *)(param_1 + 0x61) = 1;
  iVar6 = FUN_00024cd0(param_1);
  if (iVar6 == 0) goto code_r0x00026be4;
  goto switchD_00026b8a_default;
code_r0x00026be4:
  local_24 = 0x26a69;
  iVar8 = 6;
  uStack_20 = 0;
LAB_00026af8:
  FUN_000245e0(param_1,0x26a69,0,iVar8);
  return 0;
}
