// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8，操作全局量 LAB_00077f16、LAB_00077f28，根据条件分支处理，包含循环遍历。
// 名称：FUN_00077efc
// 地址：0x77efc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00077efc(uint param_1,uint *param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  uint local_2c;

  uVar1 = param_1;
  if ((param_3 & 0xc) == 0) {
    if (param_4 == 0) {
LAB_00077f16:
      if (*(char *)(param_1 + 5) != '\0') {
        iVar7 = 0;
        local_2c = 0;
LAB_00077f28:
        pbVar8 = (byte *)(iVar7 + 0x21 + param_1);
        do {
          uVar2 = param_2[1];
          bVar4 = 0;
          uVar1 = 1 - uVar2;
          if ((int)uVar1 < 1) {
            uVar1 = *param_2;
          }
          else {
            if (uVar1 != 0x20) {
              uVar2 = *param_2;
            }
            bVar4 = 0;
            if (uVar1 != 0x20) {
              bVar4 = (byte)(uVar2 << (uVar1 & 0xff));
            }
            uVar1 = FUN_00099df8(param_2 + 2);
            uVar2 = param_2[1] + 0x20;
            *param_2 = uVar1;
          }
          param_2[1] = uVar2 - 1;
          pbVar9 = pbVar8 + 1;
          *pbVar8 = ((byte)(uVar1 >> (uVar2 - 1 & 0xff)) | bVar4) & 1;
          pbVar8 = pbVar9;
        } while ((int)(pbVar9 + (-0x21 - param_1)) < (int)(uint)*(byte *)(param_1 + 5));
        goto LAB_00077f8a;
      }
    }
LAB_0007802c:
    uVar2 = 0;
  }
  else {
    local_2c = param_3 & 0x10;
    if (param_4 == 0) {
      if (local_2c == 0) goto LAB_00077f16;
      *(undefined1 *)(param_1 + 0x21) = 0;
      if (1 < *(byte *)(param_1 + 5)) {
        iVar7 = 1;
        goto LAB_00077f28;
      }
    }
    else {
LAB_00077f8a:
      if (local_2c == 0) goto LAB_0007802c;
    }
    uVar2 = 1;
    *(undefined1 *)(param_1 + 0x29) = 0;
  }
  if (uVar2 < *(byte *)(param_1 + 0x18)) {
    puVar5 = (undefined1 *)(uVar2 + 0x29 + param_1);
    do {
      uVar3 = param_2[1];
      uVar10 = 0;
      uVar2 = 1 - uVar3;
      if ((int)uVar2 < 1) {
        uVar1 = *param_2;
      }
      else {
        if (uVar2 != 0x20) {
          uVar1 = *param_2;
        }
        uVar10 = 0;
        if (uVar2 != 0x20) {
          uVar10 = uVar1 << (uVar2 & 0xff);
        }
        uVar1 = FUN_00099df8(param_2 + 2);
        uVar3 = param_2[1] + 0x20;
        *param_2 = uVar1;
      }
      param_2[1] = uVar3 - 1;
      uVar1 = (uVar1 >> (uVar3 - 1 & 0xff) | uVar10) & 1;
      puVar6 = puVar5 + 1;
      *puVar5 = (char)uVar1;
      puVar5 = puVar6;
    } while ((int)(puVar6 + (-0x29 - param_1)) < (int)(uint)*(byte *)(param_1 + 0x18));
  }
  return;
}
