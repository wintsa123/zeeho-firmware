// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00096fc4、FUN_0001ebd4、CARRY4、FUN_0009ed0e、FUN_0009c91e，使用字符串 "kMGTPEZY"，并访问全局量 LAB_0001ed36，根据条件分支处理。
// 名称：FUN_0001ecfc
// 地址：0x1ecfc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001ecfc(uint *param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
                 uint param_6,uint param_7,uint param_8)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  undefined1 auStack_48 [4];
  int local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint uStack_34;
  undefined1 auStack_30 [12];

  local_38 = param_3;
  uStack_34 = param_4;
  uVar1 = FUN_00096fc4();
  uVar8 = param_1[1];
  param_1[1] = uVar1;
  if (param_7 == 0 && param_8 == 0) {
LAB_0001ed36:
    if (uVar8 == uVar1) {
      return;
    }
    uVar10 = param_5;
    uVar11 = param_6;
  }
  else {
    uVar11 = (param_8 - uStack_34) - (uint)(param_7 < local_38);
    bVar12 = uVar11 <= param_6;
    if (param_6 == uVar11) {
      bVar12 = param_7 - local_38 <= param_5;
    }
    uVar10 = param_7 - local_38;
    if (!bVar12) goto LAB_0001ed36;
  }
  puVar2 = (undefined1 *)
           FUN_0001ebd4(local_38 + uVar10,uStack_34 + uVar11 + CARRY4(local_38,uVar10),auStack_30,
                        " kMGTPEZY");
  *puVar2 = 0;
  for (; param_8 != 0 || 0xfffff < param_7; param_8 = param_8 >> 8) {
    local_38 = local_38 >> 8 | uStack_34 << 0x18;
    uStack_34 = uStack_34 >> 8;
    param_7 = param_7 >> 8 | param_8 << 0x18;
    uVar10 = uVar10 >> 8 | uVar11 << 0x18;
    uVar11 = uVar11 >> 8;
  }
  local_44 = FUN_0009ed0e(2);
  puVar7 = &DAT_000a61a3;
  if (local_44 == 0) {
    puVar7 = &DAT_000a61a4;
  }
  FUN_0009c91e(&DAT_000d9000,puVar7,param_1[4]);
  local_40 = param_7;
  local_3c = uVar10;
  if (param_7 != 0) {
    iVar9 = uVar10 + local_38;
    FUN_0009c91e(&DAT_000d9000,"%3u%% ",(uint)(iVar9 * 100) / param_7);
    iVar3 = FUN_00097332(2);
    iVar3 = iVar3 + -0x30;
    if (2 < iVar3) {
      if (0x3e6 < iVar3) {
        iVar3 = 999;
      }
      iVar4 = FUN_0008b6e8(auStack_48 + -(iVar3 + 8U & 0xfffffff8),0x20,iVar3);
      *(undefined1 *)(iVar4 + iVar3) = 0;
      uVar5 = FUN_0008b6e8(iVar4,0x2a,(uint)(iVar3 * iVar9) / local_40);
      FUN_0009c91e(&DAT_000d9000,"|%s| ",uVar5);
    }
  }
  FUN_0009ca14(auStack_30,&DAT_000d9000);
  uVar8 = uVar1 - param_1[2];
  if (local_3c == *param_1) {
    if (uVar8 < 5) goto LAB_0001ee20;
    pcVar6 = "  - stalled -";
  }
  else {
    param_1[2] = uVar1;
    *param_1 = local_3c;
    if (4 < uVar8) {
      param_1[3] = uVar8 + param_1[3];
    }
LAB_0001ee20:
    if ((local_40 != 0) && (local_3c != 0)) {
      iVar3 = uVar1 - param_1[3];
      if (-1 < iVar3) {
        uVar1 = (param_1[3] - uVar1) + ((local_40 - local_38) * iVar3) / local_3c;
        if (0x36ee7e < uVar1) {
          uVar1 = 3599999;
        }
        FUN_0009c91e(&DAT_000d9000,"%3u:%02u:%02u ETA",uVar1 / 0xe10,(uVar1 % 0xe10) / 0x3c,
                     (uVar1 % 0xe10) % 0x3c);
        goto LAB_0001ee6a;
      }
    }
    pcVar6 = " --:--:-- ETA";
  }
  FUN_0009ca14(pcVar6,&DAT_000d9000);
LAB_0001ee6a:
  if (local_44 == 0) {
    FUN_0009fd26(10,&DAT_000d9000);
  }
  return;
}
