// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、FUN_000406ac、FUN_0004067c、av_rescale_q，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_00040aac，根据条件分支处理。
// 名称：FUN_000409f4
// 地址：0x409f4
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_000409f4(int param_1)

{
  ushort uVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ushort *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  undefined8 uVar16;

  if (*(char *)(param_1 + 0x30) != '\0') {
    av_log(0,0,"Assertion %s failed at %s:%d\n","!fs->frame_ready","libavfilter/framesync.c",0xd3);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar11 = *(uint *)(param_1 + 8);
  if (uVar11 != 0) {
    puVar8 = (ushort *)(param_1 + 0x138);
    uVar12 = 0;
    do {
      while (((char)puVar8[0x18] != '\0' || (puVar8[1] == 0))) {
        uVar12 = uVar12 + 1;
        puVar8 = puVar8 + 0x9c;
        if (uVar11 <= uVar12) goto LAB_00040aac;
      }
      uVar1 = *puVar8;
      iVar5 = param_1 + (uVar12 * 0x4e + (uint)uVar1) * 4;
      iVar10 = *(int *)(iVar5 + 0x38);
      puVar8[1] = puVar8[1] - 1;
      *(undefined4 *)(iVar5 + 0x38) = 0;
      *puVar8 = uVar1 + 1 & 0x3f;
      if ((char)puVar8[0x18] != '\0') {
        FUN_000406ac();
LAB_00040d14:
                    /* WARNING: Subroutine does not return */
        FUN_0004067c();
      }
      if (iVar10 == 0) {
        if ((*(char *)((int)puVar8 + 0x31) == '\x01') && (*(int *)(puVar8 + 4) != 2)) {
          iVar5 = *(uint *)(puVar8 + 0x10) + 1;
          iVar14 = *(int *)(puVar8 + 0x12) + (uint)(0xfffffffe < *(uint *)(puVar8 + 0x10));
        }
        else {
          iVar5 = -1;
          iVar14 = 0x7fffffff;
        }
        uVar16 = CONCAT44(iVar14,iVar5);
        uVar7 = 0;
        puVar8[0x1a] = 0;
        puVar8[0x1b] = 0;
        if (uVar11 == 0) {
          if (*(int *)(param_1 + 0x2c) != 0) {
            av_log(param_1,0x28,"Sync level %u\n",0);
          }
        }
        else {
          uVar9 = 0;
          iVar6 = param_1;
          do {
            if ((*(char *)(iVar6 + 0x169) != '\x02') && (uVar7 < *(uint *)(iVar6 + 0x16c))) {
              uVar7 = *(uint *)(iVar6 + 0x16c);
            }
            uVar9 = uVar9 + 1;
            iVar6 = iVar6 + 0x138;
          } while (uVar9 != uVar11);
          if (*(uint *)(param_1 + 0x2c) < uVar7) goto LAB_00040d14;
          if (uVar7 < *(uint *)(param_1 + 0x2c)) {
            av_log(param_1,0x28,"Sync level %u\n");
          }
          if (uVar7 != 0) {
            uVar11 = *(uint *)(param_1 + 8);
            *(uint *)(param_1 + 0x2c) = uVar7;
            uVar16 = CONCAT44(iVar14,iVar5);
            goto LAB_00040a94;
          }
        }
        uVar11 = *(uint *)(param_1 + 8);
        *(undefined1 *)(param_1 + 0x31) = 1;
      }
      else {
        iVar5 = uVar12 * 0x138 + param_1;
        uVar16 = av_rescale_q(*(undefined4 *)(iVar10 + 0x88),*(undefined4 *)(iVar10 + 0x8c),
                              *(undefined4 *)(iVar5 + 0x144),*(undefined4 *)(iVar5 + 0x148),
                              *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
        *(undefined8 *)(iVar10 + 0x88) = uVar16;
      }
LAB_00040a94:
      uVar12 = uVar12 + 1;
      *(int *)(puVar8 + 0xc) = iVar10;
      *(undefined8 *)(puVar8 + 0x14) = uVar16;
      *(undefined1 *)(puVar8 + 0x18) = 1;
      puVar8 = puVar8 + 0x9c;
    } while (uVar12 < uVar11);
  }
LAB_00040aac:
  *(undefined1 *)(param_1 + 0x30) = 0;
  if (*(char *)(param_1 + 0x31) != '\0') {
    return;
  }
  cVar2 = '\0';
joined_r0x00040ac2:
  if (uVar11 != 0) {
    uVar12 = 1;
    iVar5 = -1;
    iVar10 = param_1;
    do {
      if (*(char *)(iVar10 + 0x168) == '\0') {
        if (iVar5 < 0) {
LAB_00040c22:
          iVar5 = uVar12 - 1;
          goto joined_r0x00040b08;
        }
        iVar6 = iVar5 * 0x138 + param_1;
        iVar14 = *(int *)(iVar10 + 0x15c);
        iVar13 = *(int *)(iVar6 + 0x15c);
        bVar15 = *(uint *)(iVar10 + 0x158) < *(uint *)(iVar6 + 0x158);
        if ((int)((iVar14 - iVar13) - (uint)bVar15) < 0 !=
            (SBORROW4(iVar14,iVar13) != SBORROW4(iVar14 - iVar13,(uint)bVar15))) goto LAB_00040c22;
        if (uVar11 <= uVar12) goto LAB_00040cae;
      }
      else {
joined_r0x00040b08:
        if (uVar11 <= uVar12) goto LAB_00040b0a;
      }
      iVar10 = iVar10 + 0x138;
      uVar12 = uVar12 + 1;
    } while( true );
  }
  uVar12 = *(uint *)(param_1 + 0x160);
  iVar5 = *(int *)(param_1 + 0x164);
  if (iVar5 == 0x7fffffff && uVar12 == 0xffffffff) goto LAB_00040c50;
  if (cVar2 != '\0') goto LAB_00040c16;
  if (*(char *)(param_1 + 0x30) != '\0') goto LAB_00040cba;
  goto LAB_00040c4a;
LAB_00040bbe:
  cVar2 = *(char *)(param_1 + 0x31);
  if (cVar2 == '\0') {
    if (*(char *)(param_1 + 0x30) == '\0') {
LAB_00040c4a:
      *(uint *)(param_1 + 0x18) = uVar12;
      *(int *)(param_1 + 0x1c) = iVar5;
    }
    else {
      if (uVar11 == 0) {
LAB_00040cba:
        *(uint *)(param_1 + 0x18) = uVar12;
        *(int *)(param_1 + 0x1c) = iVar5;
        return;
      }
      uVar7 = 0;
      iVar10 = param_1;
      do {
        if ((*(char *)(iVar10 + 0x169) == '\0') && (*(int *)(iVar10 + 0x13c) == 0)) {
          *(undefined1 *)(param_1 + 0x30) = 0;
        }
        uVar7 = uVar7 + 1;
        iVar10 = iVar10 + 0x138;
      } while (uVar7 != uVar11);
      *(uint *)(param_1 + 0x18) = uVar12;
      *(int *)(param_1 + 0x1c) = iVar5;
      if (*(char *)(param_1 + 0x30) != '\0') {
        return;
      }
    }
  }
  else {
LAB_00040c16:
    *(uint *)(param_1 + 0x18) = uVar12;
    *(int *)(param_1 + 0x1c) = iVar5;
    *(undefined1 *)(param_1 + 0x30) = 0;
  }
  uVar11 = *(uint *)(param_1 + 8);
  goto joined_r0x00040ac2;
LAB_00040b0a:
  if (-1 < iVar5) {
LAB_00040cae:
    *(int *)(param_1 + 0x28) = iVar5;
    return;
  }
  uVar7 = *(uint *)(param_1 + 0x160);
  iVar10 = *(int *)(param_1 + 0x164);
  uVar12 = uVar7;
  iVar5 = iVar10;
  if (1 < uVar11) {
    uVar9 = 1;
    iVar14 = param_1;
    do {
      uVar3 = *(uint *)(iVar14 + 0x298);
      iVar6 = *(int *)(iVar14 + 0x29c);
      uVar9 = uVar9 + 1;
      iVar14 = iVar14 + 0x138;
      if ((int)((iVar6 - iVar5) - (uint)(uVar3 < uVar12)) < 0 !=
          (SBORROW4(iVar6,iVar5) != SBORROW4(iVar6 - iVar5,(uint)(uVar3 < uVar12)))) {
        iVar5 = iVar6;
        uVar12 = uVar3;
      }
    } while (uVar9 != uVar11);
  }
  if (iVar5 != 0x7fffffff || uVar12 != 0xffffffff) {
    iVar6 = 0;
    iVar14 = param_1;
    do {
      if ((iVar10 == iVar5 && uVar7 == uVar12) ||
         ((*(int *)(iVar14 + 0x13c) == 2 && (*(char *)(iVar14 + 0x169) == '\0')))) {
        av_frame_free(iVar14 + 0x14c);
        uVar4 = *(undefined4 *)(iVar14 + 0x160);
        iVar10 = *(int *)(iVar14 + 0x150);
        *(undefined8 *)(iVar14 + 0x160) = 0x8000000000000000;
        *(undefined1 *)(iVar14 + 0x168) = 0;
        *(int *)(iVar14 + 0x14c) = iVar10;
        *(undefined4 *)(iVar14 + 0x150) = 0;
        *(undefined4 *)(iVar14 + 0x158) = uVar4;
        *(undefined4 *)(iVar14 + 0x15c) = *(undefined4 *)(iVar14 + 0x164);
        if (iVar10 == 0) {
          *(undefined1 *)(iVar14 + 0x169) = 2;
          if (*(int *)(iVar14 + 0x140) == 0) {
            uVar11 = *(uint *)(param_1 + 8);
            *(undefined1 *)(param_1 + 0x31) = 1;
            goto LAB_00040b56;
          }
        }
        else {
          *(undefined1 *)(iVar14 + 0x169) = 1;
          if (*(int *)(iVar14 + 0x16c) == *(int *)(param_1 + 0x2c)) {
            *(undefined1 *)(param_1 + 0x30) = 1;
          }
        }
        uVar11 = *(uint *)(param_1 + 8);
        if (uVar11 <= iVar6 + 1U) goto LAB_00040bbe;
      }
      else {
LAB_00040b56:
        if (uVar11 <= iVar6 + 1U) goto LAB_00040bbe;
      }
      iVar6 = iVar6 + 1;
      uVar7 = *(uint *)(iVar14 + 0x298);
      iVar10 = *(int *)(iVar14 + 0x29c);
      iVar14 = iVar14 + 0x138;
    } while( true );
  }
LAB_00040c50:
  *(undefined1 *)(param_1 + 0x31) = 1;
  return;
}
