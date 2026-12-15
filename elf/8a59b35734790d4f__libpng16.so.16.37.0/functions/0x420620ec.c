// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_chunk_error、FUN_420617cc、png_chunk_benign_error、FUN_42061734、FUN_42061628，使用字符串 "missing IHDR"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_420620ec
// 地址：0x420620ec
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_420620ec(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  if (-1 < (int)(*(uint *)(param_1 + 0x1bc) << 0x1f)) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"missing IHDR");
  }
  if ((*(uint *)(param_1 + 0x1bc) & 6) != 0) {
    FUN_420617cc(param_1,param_3);
    png_chunk_benign_error(param_1,"out of place");
    return;
  }
  if (param_3 != 0x20) {
    FUN_420617cc(param_1,param_3);
    png_chunk_benign_error(param_1,"invalid");
    return;
  }
  FUN_42061734(param_1,auStack_68);
  iVar1 = FUN_420617cc(param_1,0);
  if (iVar1 == 0) {
    iVar1 = FUN_42061628(auStack_68);
    local_30 = iVar1;
    iVar2 = FUN_42061628(auStack_64);
    local_2c = iVar2;
    iVar3 = FUN_42061628(auStack_60);
    local_48 = iVar3;
    iVar4 = FUN_42061628(auStack_5c);
    local_44 = iVar4;
    iVar5 = FUN_42061628(auStack_58);
    local_40 = iVar5;
    iVar6 = FUN_42061628(auStack_54);
    local_3c = iVar6;
    iVar7 = FUN_42061628(auStack_50);
    local_38 = iVar7;
    local_34 = FUN_42061628(auStack_4c);
    if (local_34 == -1 ||
        (iVar7 == -1 ||
        (iVar6 == -1 ||
        (iVar5 == -1 || (iVar4 == -1 || (iVar3 == -1 || (iVar2 == -1 || iVar1 == -1))))))) {
      png_chunk_benign_error(param_1,"invalid values");
      return;
    }
    uVar8 = (uint)*(ushort *)(param_1 + 0x45a);
    if (-1 < (int)(uVar8 << 0x10)) {
      if ((int)(uVar8 << 0x1b) < 0) {
        *(ushort *)(param_1 + 0x45a) = ~((ushort)~(ushort)((uVar8 << 0x11) >> 0x10) >> 1);
        FUN_420556d8(param_1,param_2);
        png_chunk_benign_error(param_1,"duplicate");
      }
      else {
        *(ushort *)(param_1 + 0x45a) = *(ushort *)(param_1 + 0x45a) | 0x10;
        FUN_42056bf8(param_1,param_1 + 0x410,&local_48,1);
        FUN_420556d8(param_1,param_2);
      }
    }
  }
  return;
}
