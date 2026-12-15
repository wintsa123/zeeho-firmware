// 功能：实现 CRYPTO_ocb128_setiv：处理相关业务逻辑；调用 memset、memcpy、CONCAT17、CONCAT43、VectorCopyLong，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：CRYPTO_ocb128_setiv
// 地址：0x11e83c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 CRYPTO_ocb128_setiv(undefined4 *param_1,void *param_2,size_t param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  code *pcVar11;
  uint uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  ulonglong uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined8 uVar18;
  ulonglong uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  int local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 local_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  ulonglong local_20;

  if ((param_3 - 1 < 0xf) && (param_4 - 1 < 0x10)) {
    memset(param_1 + 0x12,0,0x50);
    uStack_3c = 0;
    local_40 = (param_4 & 0xf) << 4;
    uStack_38 = 0;
    uStack_34 = 0;
    memcpy(local_30 + -param_3,param_2,param_3);
    pcVar11 = (code *)*param_1;
    local_30[-param_3 + -1] = local_30[-param_3 + -1] | 1;
    local_50 = local_40;
    uStack_4c = uStack_3c;
    uStack_48 = uStack_38;
    uStack_44 = uStack_34 & 0xc0ffffff;
    (*pcVar11)(&local_50,&local_60,param_1[2]);
    uVar9 = (uint)uStack_34._3_1_;
    uVar12 = (uVar9 & 0x3f) >> 3;
    uVar10 = uVar9 & 7;
    local_20 = CONCAT17((undefined1)uStack_58,CONCAT43(uStack_5c,local_60._1_3_)) ^
               CONCAT44(uStack_5c,local_60);
    local_30 = (undefined1  [4])local_60;
    uStack_2c = uStack_5c;
    uStack_28 = uStack_58;
    uStack_24 = uStack_54;
    uVar8 = 8 - uVar10;
    auVar20 = VectorCopyLong(*(undefined8 *)(local_30 + uVar12 + 1),1,1);
    auVar16 = VectorCopyLong(*(undefined8 *)(local_30 + uVar12),1,1);
    auVar13 = VectorCopyLong(auVar20._0_8_,2,1);
    uVar15 = (ulonglong)CONCAT14(uStack_34._3_1_,uVar9) & 0x700000007;
    uVar18 = FloatVectorNeg(CONCAT44(uVar8,uVar8),1,4);
    auVar14 = VectorCopyLong(auVar16._0_8_,2,1);
    bVar1 = *(byte *)((int)&uStack_24 + uVar12 + 3);
    auVar20 = VectorCopyLong(auVar20._8_8_,2,1);
    auVar16 = VectorCopyLong(auVar16._8_8_,2,1);
    bVar2 = *(byte *)((int)&uStack_24 + uVar12 + 1);
    uVar27 = VectorShiftLeft(auVar13._0_8_,uVar18,4,0);
    uVar25 = VectorShiftLeft(auVar14._0_8_,uVar15,4,0);
    bVar3 = *(byte *)((int)&uStack_24 + uVar12 + 2);
    uVar23 = VectorShiftLeft(auVar20._0_8_,uVar18,4,0);
    uVar22 = VectorShiftLeft(auVar16._0_8_,uVar15,4,0);
    uVar28 = VectorShiftLeft(auVar13._8_8_,uVar18,4,0);
    uVar26 = VectorShiftLeft(auVar14._8_8_,uVar15,4,0);
    bVar4 = *(byte *)((int)&uStack_24 + uVar12);
    uVar24 = VectorShiftLeft(auVar20._8_8_,uVar18,4,0);
    uVar18 = VectorShiftLeft(auVar16._8_8_,uVar15,4,0);
    auVar16._8_8_ = uVar28;
    auVar16._0_8_ = uVar27;
    auVar21._0_8_ = VectorCopyNarrow(auVar16,4);
    auVar20._8_8_ = uVar26;
    auVar20._0_8_ = uVar25;
    auVar17._0_8_ = VectorCopyNarrow(auVar20,4);
    *(byte *)((int)param_1 + 0x87) =
         (byte)((int)((uint)*(byte *)((int)&local_20 + uVar12) & 0xff << (uVar8 & 0xff)) >>
               (uVar8 & 0xff)) | bVar1 << uVar10;
    auVar14._8_8_ = uVar24;
    auVar14._0_8_ = uVar23;
    auVar21._8_8_ = VectorCopyNarrow(auVar14,4);
    auVar13._8_8_ = uVar18;
    auVar13._0_8_ = uVar22;
    auVar17._8_8_ = VectorCopyNarrow(auVar13,4);
    bVar5 = local_30[uVar12 + 0xb];
    uVar19 = VectorCopyNarrow(auVar21,2);
    bVar6 = local_30[uVar12 + 9];
    uVar15 = VectorCopyNarrow(auVar17,2);
    *(byte *)((int)param_1 + 0x86) = (byte)((int)(uint)bVar1 >> (uVar8 & 0xff)) | bVar3 << uVar10;
    bVar1 = local_30[uVar12 + 10];
    cVar7 = local_30[uVar12 + 8];
    *(byte *)((int)param_1 + 0x85) = bVar2 << uVar10 | (byte)((int)(uint)bVar3 >> (uVar8 & 0xff));
    *(byte *)(param_1 + 0x21) = bVar4 << uVar10 | (byte)((int)(uint)bVar2 >> (uVar8 & 0xff));
    *(byte *)((int)param_1 + 0x83) = bVar5 << uVar10 | (byte)((int)(uint)bVar4 >> (uVar8 & 0xff));
    *(ulonglong *)(param_1 + 0x1e) = uVar15 | uVar19;
    *(byte *)((int)param_1 + 0x82) = (byte)((int)(uint)bVar5 >> (uVar8 & 0xff)) | bVar1 << uVar10;
    *(byte *)((int)param_1 + 0x81) = bVar6 << uVar10 | (byte)((int)(uint)bVar1 >> (uVar8 & 0xff));
    *(byte *)(param_1 + 0x20) = (byte)((int)(uint)bVar6 >> (uVar8 & 0xff)) | cVar7 << uVar10;
    return 1;
  }
  return 0xffffffff;
}
