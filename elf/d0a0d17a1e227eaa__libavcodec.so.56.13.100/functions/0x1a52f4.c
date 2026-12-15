// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017b410、FUN_0017b6b8、VectorSub，读写参数对象字段。
// 名称：FUN_001a52f4
// 地址：0x1a52f4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001a52f4(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 *puVar13;
  undefined4 *puVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  undefined8 uVar18;
  undefined8 local_568;
  uint local_538;
  uint uStack_534;
  uint local_530;
  uint uStack_52c;
  uint local_528;
  uint uStack_524;
  uint local_520;
  uint uStack_51c;
  uint local_518;
  uint uStack_514;
  uint local_510;
  uint uStack_50c;
  uint local_508;
  uint uStack_504;
  uint local_500;
  uint uStack_4fc;
  uint local_4f8;
  uint uStack_4f4;
  uint local_4f0;
  uint uStack_4ec;
  uint local_4e8;
  uint uStack_4e4;
  uint local_4e0;
  uint uStack_4dc;
  uint local_4d8;
  uint uStack_4d4;
  uint local_4d0;
  uint uStack_4cc;
  uint local_4c8;
  uint uStack_4c4;
  uint local_4c0;
  uint uStack_4bc;
  uint local_4b8;
  uint uStack_4b4;
  uint local_4b0;
  uint uStack_4ac;
  uint local_4a8;
  uint uStack_4a4;
  uint local_4a0;
  uint uStack_49c;
  uint local_498;
  uint uStack_494;
  uint local_490;
  uint uStack_48c;
  uint local_488;
  uint uStack_484;
  uint local_480;
  uint uStack_47c;
  uint local_478;
  uint uStack_474;
  uint local_470;
  uint uStack_46c;
  uint local_468;
  uint uStack_464;
  uint local_460;
  uint uStack_45c;
  uint local_458;
  uint uStack_454;
  uint local_450;
  uint uStack_44c;
  uint local_448;
  uint uStack_444;
  uint local_440;
  uint uStack_43c;
  undefined4 local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  undefined4 local_424;
  undefined4 local_420;
  undefined4 local_41c;
  undefined4 local_418;
  undefined4 local_414;
  undefined4 uStack_410;
  undefined4 local_40c;
  undefined4 local_408;
  undefined4 local_404;
  undefined4 local_400;
  undefined4 local_3fc;
  undefined4 local_3f8;
  undefined4 local_3f4;
  undefined4 local_3f0;
  undefined4 local_3ec;
  undefined4 local_3e8;
  undefined4 local_3e4;
  undefined4 local_3e0;
  undefined4 local_3dc;
  undefined4 local_3d8;
  undefined4 local_3d4;
  undefined4 local_3d0;
  undefined4 uStack_3cc;
  undefined4 local_3c8;
  undefined4 local_3c4;
  undefined4 local_3c0;
  undefined4 uStack_3bc;
  undefined4 local_3b8;
  undefined4 local_3b4;
  undefined4 local_3b0;
  undefined4 local_3ac;
  undefined4 local_3a8;
  undefined4 local_3a4;
  undefined4 local_3a0;
  undefined4 local_39c;
  undefined4 local_398;
  undefined4 local_394;
  undefined4 local_390;
  undefined4 uStack_38c;
  undefined4 local_388;
  undefined4 local_384;
  undefined4 local_380;
  undefined4 local_37c;
  undefined4 local_378;
  undefined4 uStack_374;
  undefined4 local_370;
  undefined4 uStack_36c;
  undefined1 auStack_368 [836];

  puVar14 = (undefined4 *)(param_2 + param_3 * -2);
  iVar5 = param_3 * 2;
  iVar6 = param_3 * 3;
  local_438 = *puVar14;
  iVar7 = param_3 * 5;
  iVar8 = param_3 * 6;
  local_434 = puVar14[1];
  iVar9 = param_3 * 7;
  local_430 = puVar14[2];
  iVar10 = param_3 * 9;
  local_428 = *(undefined4 *)((int)puVar14 + param_3);
  local_42c = puVar14[3];
  local_404 = *(undefined4 *)((int)puVar14 + iVar6 + 4);
  iVar11 = param_3 * 10;
  local_424 = *(undefined4 *)((int)puVar14 + param_3 + 4);
  iVar12 = param_3 * 0xb;
  local_420 = *(undefined4 *)((int)puVar14 + param_3 + 8);
  local_418 = *(undefined4 *)((int)puVar14 + param_3 * 2);
  local_41c = *(undefined4 *)((int)puVar14 + param_3 + 0xc);
  local_414 = *(undefined4 *)((int)puVar14 + iVar5 + 4);
  uStack_410 = *(undefined4 *)((int)puVar14 + iVar5 + 8);
  local_40c = *(undefined4 *)((int)puVar14 + iVar5 + 0xc);
  local_408 = *(undefined4 *)((int)puVar14 + param_3 * 3);
  local_400 = *(undefined4 *)((int)puVar14 + iVar6 + 8);
  local_3fc = *(undefined4 *)((int)puVar14 + iVar6 + 0xc);
  local_3f8 = puVar14[param_3];
  local_3c4 = *(undefined4 *)((int)puVar14 + iVar9 + 4);
  local_3f4 = puVar14[param_3 + 1];
  local_3f0 = puVar14[param_3 + 2];
  local_3ec = puVar14[param_3 + 3];
  local_3e8 = *(undefined4 *)((int)puVar14 + param_3 * 5);
  local_3e4 = *(undefined4 *)((int)puVar14 + iVar7 + 4);
  local_3e0 = *(undefined4 *)((int)puVar14 + iVar7 + 8);
  local_3dc = *(undefined4 *)((int)puVar14 + iVar7 + 0xc);
  local_3d8 = *(undefined4 *)((int)puVar14 + param_3 * 6);
  local_3d4 = *(undefined4 *)((int)puVar14 + iVar8 + 4);
  local_3d0 = *(undefined4 *)((int)puVar14 + iVar8 + 8);
  local_3c0 = *(undefined4 *)((int)puVar14 + iVar9 + 8);
  uStack_3bc = *(undefined4 *)((int)puVar14 + iVar9 + 0xc);
  uStack_3cc = *(undefined4 *)((int)puVar14 + iVar8 + 0xc);
  local_3c8 = *(undefined4 *)((int)puVar14 + param_3 * 7);
  local_3b8 = puVar14[param_3 * 2];
  local_384 = *(undefined4 *)((int)puVar14 + iVar12 + 4);
  local_3b4 = puVar14[param_3 * 2 + 1];
  local_3a8 = *(undefined4 *)((int)puVar14 + param_3 * 9);
  local_3b0 = puVar14[param_3 * 2 + 2];
  local_3ac = puVar14[param_3 * 2 + 3];
  local_39c = *(undefined4 *)((int)puVar14 + iVar10 + 0xc);
  local_3a4 = *(undefined4 *)((int)puVar14 + iVar10 + 4);
  local_3a0 = *(undefined4 *)((int)puVar14 + iVar10 + 8);
  local_398 = *(undefined4 *)((int)puVar14 + param_3 * 10);
  local_394 = *(undefined4 *)((int)puVar14 + iVar11 + 4);
  local_388 = *(undefined4 *)((int)puVar14 + param_3 * 0xb);
  uStack_38c = *(undefined4 *)((int)puVar14 + iVar11 + 0xc);
  local_390 = *(undefined4 *)((int)puVar14 + iVar11 + 8);
  local_380 = *(undefined4 *)((int)puVar14 + iVar12 + 8);
  local_37c = *(undefined4 *)((int)puVar14 + iVar12 + 0xc);
  local_378 = puVar14[param_3 * 3];
  uStack_374 = puVar14[param_3 * 3 + 1];
  uStack_36c = puVar14[param_3 * 3 + 3];
  local_370 = puVar14[param_3 * 3 + 2];
  FUN_0017b410(&local_538,&local_418,0x10);
  FUN_0017b6b8(&local_4b8,auStack_368,param_2,0x10,0x10,param_3);
  piVar15 = (int *)((int)param_1 + param_3 * 2);
  uVar1 = (local_4b8 ^ local_538) >> 1 & 0x7fff7fff;
  *param_1 = (local_538 | local_4b8) - uVar1;
  param_1[1] = ((uStack_534 | uStack_4b4) - ((uStack_4b4 ^ uStack_534) >> 1 & 0x7fff7fff)) -
               (uint)((local_538 | local_4b8) < uVar1);
  piVar16 = (int *)((int)param_1 + param_3 * 3);
  uVar1 = (local_4b0 ^ local_530) >> 1 & 0x7fff7fff;
  param_1[2] = (local_4b0 | local_530) - uVar1;
  param_1[3] = ((uStack_4ac | uStack_52c) - ((uStack_4ac ^ uStack_52c) >> 1 & 0x7fff7fff)) -
               (uint)((local_4b0 | local_530) < uVar1);
  piVar17 = (int *)((int)param_1 + param_3);
  uVar1 = (local_4a8 ^ local_528) >> 1 & 0x7fff7fff;
  *piVar17 = (local_4a8 | local_528) - uVar1;
  piVar17[1] = ((uStack_4a4 | uStack_524) - ((uStack_4a4 ^ uStack_524) >> 1 & 0x7fff7fff)) -
               (uint)((local_4a8 | local_528) < uVar1);
  uVar1 = (local_520 ^ local_4a0) >> 1 & 0x7fff7fff;
  piVar17[2] = (local_520 | local_4a0) - uVar1;
  piVar17[3] = ((uStack_51c | uStack_49c) - ((uStack_51c ^ uStack_49c) >> 1 & 0x7fff7fff)) -
               (uint)((local_520 | local_4a0) < uVar1);
  uVar1 = (local_518 ^ local_498) >> 1 & 0x7fff7fff;
  *piVar15 = (local_518 | local_498) - uVar1;
  piVar15[1] = ((uStack_514 | uStack_494) - ((uStack_514 ^ uStack_494) >> 1 & 0x7fff7fff)) -
               (uint)((local_518 | local_498) < uVar1);
  uVar1 = (local_510 ^ local_490) >> 1 & 0x7fff7fff;
  piVar15[2] = (local_510 | local_490) - uVar1;
  piVar15[3] = ((uStack_50c | uStack_48c) - ((uStack_50c ^ uStack_48c) >> 1 & 0x7fff7fff)) -
               (uint)((local_510 | local_490) < uVar1);
  uVar1 = (local_508 ^ local_488) >> 1 & 0x7fff7fff;
  uVar2 = (local_500 ^ local_480) >> 1 & 0x7fff7fff;
  *piVar16 = (local_508 | local_488) - uVar1;
  piVar16[1] = ((uStack_504 | uStack_484) - ((uStack_504 ^ uStack_484) >> 1 & 0x7fff7fff)) -
               (uint)((local_508 | local_488) < uVar1);
  uVar1 = (local_4f8 ^ local_478) >> 1 & 0x7fff7fff;
  uVar3 = (local_4f0 ^ local_470) >> 1 & 0x7fff7fff;
  uVar4 = (local_4e8 ^ local_468) >> 1 & 0x7fff7fff;
  piVar15 = param_1 + param_3;
  piVar17 = (int *)((int)param_1 + param_3 * 5);
  piVar16[2] = (local_500 | local_480) - uVar2;
  piVar16[3] = ((uStack_4fc | uStack_47c) - ((uStack_4fc ^ uStack_47c) >> 1 & 0x7fff7fff)) -
               (uint)((local_500 | local_480) < uVar2);
  *piVar15 = (local_4f8 | local_478) - uVar1;
  piVar15[1] = ((uStack_4f4 | uStack_474) - ((uStack_4f4 ^ uStack_474) >> 1 & 0x7fff7fff)) -
               (uint)((local_4f8 | local_478) < uVar1);
  piVar15[2] = (local_4f0 | local_470) - uVar3;
  piVar15[3] = ((uStack_4ec | uStack_46c) - ((uStack_4ec ^ uStack_46c) >> 1 & 0x7fff7fff)) -
               (uint)((local_4f0 | local_470) < uVar3);
  piVar15 = (int *)(param_3 * 7 + (int)param_1);
  puVar13 = (undefined8 *)(param_3 * 6 + (int)param_1);
  *piVar17 = (local_4e8 | local_468) - uVar4;
  piVar17[1] = ((uStack_4e4 | uStack_464) - ((uStack_4e4 ^ uStack_464) >> 1 & 0x7fff7fff)) -
               (uint)((local_4e8 | local_468) < uVar4);
  uVar1 = (local_4e0 ^ local_460) >> 1 & 0x7fff7fff;
  local_568 = CONCAT44(uStack_4d4 | uStack_454,local_4d8 | local_458);
  uVar2 = (local_4d0 ^ local_450) >> 1 & 0x7fff7fff;
  uVar18 = VectorSub(local_568,
                     CONCAT44((uStack_4d4 ^ uStack_454) >> 1,(local_4d8 ^ local_458) >> 1) &
                     0x7fff7fff7fff7fff,8);
  uVar3 = (local_4c8 ^ local_448) >> 1 & 0x7fff7fff;
  piVar17[2] = (local_460 | local_4e0) - uVar1;
  piVar17[3] = ((uStack_45c | uStack_4dc) - ((uStack_4dc ^ uStack_45c) >> 1 & 0x7fff7fff)) -
               (uint)((local_460 | local_4e0) < uVar1);
  *puVar13 = uVar18;
  uVar1 = (local_4c0 ^ local_440) >> 1 & 0x7fff7fff;
  *(uint *)(puVar13 + 1) = (local_4d0 | local_450) - uVar2;
  *(uint *)((int)puVar13 + 0xc) =
       ((uStack_4cc | uStack_44c) - ((uStack_4cc ^ uStack_44c) >> 1 & 0x7fff7fff)) -
       (uint)((local_4d0 | local_450) < uVar2);
  *piVar15 = (local_4c8 | local_448) - uVar3;
  piVar15[1] = ((uStack_4c4 | uStack_444) - ((uStack_4c4 ^ uStack_444) >> 1 & 0x7fff7fff)) -
               (uint)((local_4c8 | local_448) < uVar3);
  piVar15[2] = (local_4c0 | local_440) - uVar1;
  piVar15[3] = ((uStack_4bc | uStack_43c) - ((uStack_4bc ^ uStack_43c) >> 1 & 0x7fff7fff)) -
               (uint)((local_4c0 | local_440) < uVar1);
  return;
}
