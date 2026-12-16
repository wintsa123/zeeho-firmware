// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00178608、FUN_001788b0、VectorSub，读写参数对象字段。
// 名称：FUN_001a63a4
// 地址：0x1a63a4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001a63a4(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  undefined8 uVar18;
  undefined8 local_3c0;
  uint local_398;
  uint uStack_394;
  uint local_390;
  uint uStack_38c;
  uint local_388;
  uint uStack_384;
  uint local_380;
  uint uStack_37c;
  uint local_378;
  uint uStack_374;
  uint local_370;
  uint uStack_36c;
  uint local_368;
  uint uStack_364;
  uint local_360;
  uint uStack_35c;
  uint local_358;
  uint uStack_354;
  uint local_350;
  uint uStack_34c;
  uint local_348;
  uint uStack_344;
  uint local_340;
  uint uStack_33c;
  uint local_338;
  uint uStack_334;
  uint local_330;
  uint uStack_32c;
  uint local_328;
  uint uStack_324;
  uint local_320;
  uint uStack_31c;
  uint local_318;
  uint uStack_314;
  uint local_310;
  uint uStack_30c;
  uint local_308;
  uint uStack_304;
  uint local_300;
  uint uStack_2fc;
  uint local_2f8;
  uint uStack_2f4;
  uint local_2f0;
  uint uStack_2ec;
  uint local_2e8;
  uint uStack_2e4;
  uint local_2e0;
  uint uStack_2dc;
  uint local_2d8;
  uint uStack_2d4;
  uint local_2d0;
  uint uStack_2cc;
  uint local_2c8;
  uint uStack_2c4;
  uint local_2c0;
  uint uStack_2bc;
  uint local_2b8;
  uint uStack_2b4;
  uint local_2b0;
  uint uStack_2ac;
  uint local_2a8;
  uint uStack_2a4;
  uint local_2a0;
  uint uStack_29c;
  undefined4 local_298;
  undefined4 local_294;
  undefined4 local_290;
  undefined4 local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 uStack_270;
  undefined4 local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 uStack_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 uStack_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 uStack_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 uStack_1d4;
  undefined4 local_1d0;
  undefined4 uStack_1cc;
  undefined1 auStack_1c8 [420];

  puVar14 = (undefined4 *)(param_2 + param_3 * -2);
  iVar3 = param_3 * 2;
  iVar4 = param_3 * 3;
  local_298 = *puVar14;
  local_294 = puVar14[1];
  local_264 = *(undefined4 *)((int)puVar14 + iVar4 + 4);
  iVar5 = param_3 * 5;
  local_290 = puVar14[2];
  iVar6 = param_3 * 6;
  iVar7 = param_3 * 7;
  iVar8 = param_3 * 9;
  local_288 = *(undefined4 *)((int)puVar14 + param_3);
  local_28c = puVar14[3];
  iVar9 = param_3 * 10;
  local_284 = *(undefined4 *)((int)puVar14 + param_3 + 4);
  iVar10 = param_3 * 0xb;
  local_274 = *(undefined4 *)((int)puVar14 + iVar3 + 4);
  local_280 = *(undefined4 *)((int)puVar14 + param_3 + 8);
  uStack_270 = *(undefined4 *)((int)puVar14 + iVar3 + 8);
  local_278 = *(undefined4 *)((int)puVar14 + param_3 * 2);
  local_27c = *(undefined4 *)((int)puVar14 + param_3 + 0xc);
  local_26c = *(undefined4 *)((int)puVar14 + iVar3 + 0xc);
  local_268 = *(undefined4 *)((int)puVar14 + param_3 * 3);
  local_258 = puVar14[param_3];
  local_25c = *(undefined4 *)((int)puVar14 + iVar4 + 0xc);
  local_260 = *(undefined4 *)((int)puVar14 + iVar4 + 8);
  local_224 = *(undefined4 *)((int)puVar14 + iVar7 + 4);
  local_254 = puVar14[param_3 + 1];
  local_250 = puVar14[param_3 + 2];
  local_24c = puVar14[param_3 + 3];
  local_248 = *(undefined4 *)((int)puVar14 + param_3 * 5);
  local_244 = *(undefined4 *)((int)puVar14 + iVar5 + 4);
  local_240 = *(undefined4 *)((int)puVar14 + iVar5 + 8);
  local_23c = *(undefined4 *)((int)puVar14 + iVar5 + 0xc);
  local_238 = *(undefined4 *)((int)puVar14 + param_3 * 6);
  local_234 = *(undefined4 *)((int)puVar14 + iVar6 + 4);
  local_230 = *(undefined4 *)((int)puVar14 + iVar6 + 8);
  uStack_22c = *(undefined4 *)((int)puVar14 + iVar6 + 0xc);
  local_228 = *(undefined4 *)((int)puVar14 + param_3 * 7);
  local_220 = *(undefined4 *)((int)puVar14 + iVar7 + 8);
  uStack_21c = *(undefined4 *)((int)puVar14 + iVar7 + 0xc);
  local_218 = puVar14[param_3 * 2];
  local_214 = puVar14[param_3 * 2 + 1];
  local_1e4 = *(undefined4 *)((int)puVar14 + iVar10 + 4);
  local_210 = puVar14[param_3 * 2 + 2];
  local_20c = puVar14[param_3 * 2 + 3];
  local_208 = *(undefined4 *)((int)puVar14 + param_3 * 9);
  local_204 = *(undefined4 *)((int)puVar14 + iVar8 + 4);
  local_200 = *(undefined4 *)((int)puVar14 + iVar8 + 8);
  local_1fc = *(undefined4 *)((int)puVar14 + iVar8 + 0xc);
  local_1f8 = *(undefined4 *)((int)puVar14 + param_3 * 10);
  uStack_1ec = *(undefined4 *)((int)puVar14 + iVar9 + 0xc);
  local_1f4 = *(undefined4 *)((int)puVar14 + iVar9 + 4);
  local_1f0 = *(undefined4 *)((int)puVar14 + iVar9 + 8);
  local_1e8 = *(undefined4 *)((int)puVar14 + param_3 * 0xb);
  local_1e0 = *(undefined4 *)((int)puVar14 + iVar10 + 8);
  local_1dc = *(undefined4 *)((int)puVar14 + iVar10 + 0xc);
  uStack_1cc = puVar14[param_3 * 3 + 3];
  uStack_1d4 = puVar14[param_3 * 3 + 1];
  local_1d8 = puVar14[param_3 * 3];
  local_1d0 = puVar14[param_3 * 3 + 2];
  FUN_00178608(&local_398,&local_278,0x10);
  FUN_001788b0(&local_318,auStack_1c8,param_2,0x10,0x10,param_3);
  uVar1 = (local_318 ^ local_398) >> 1 & 0x7fff7fff;
  *param_1 = (local_398 | local_318) - uVar1;
  param_1[1] = ((uStack_394 | uStack_314) - ((uStack_314 ^ uStack_394) >> 1 & 0x7fff7fff)) -
               (uint)((local_398 | local_318) < uVar1);
  piVar17 = (int *)((int)param_1 + param_3 * 3);
  piVar15 = (int *)(param_3 * 2 + (int)param_1);
  uVar1 = (local_310 ^ local_390) >> 1 & 0x7fff7fff;
  param_1[2] = (local_310 | local_390) - uVar1;
  param_1[3] = ((uStack_30c | uStack_38c) - ((uStack_30c ^ uStack_38c) >> 1 & 0x7fff7fff)) -
               (uint)((local_310 | local_390) < uVar1);
  uVar1 = (local_308 ^ local_388) >> 1 & 0x7fff7fff;
  piVar16 = (int *)((int)param_1 + param_3);
  *piVar16 = (local_308 | local_388) - uVar1;
  piVar16[1] = ((uStack_304 | uStack_384) - ((uStack_304 ^ uStack_384) >> 1 & 0x7fff7fff)) -
               (uint)((local_308 | local_388) < uVar1);
  uVar1 = (local_380 ^ local_300) >> 1 & 0x7fff7fff;
  piVar16[2] = (local_380 | local_300) - uVar1;
  piVar16[3] = ((uStack_37c | uStack_2fc) - ((uStack_37c ^ uStack_2fc) >> 1 & 0x7fff7fff)) -
               (uint)((local_380 | local_300) < uVar1);
  uVar1 = (local_378 ^ local_2f8) >> 1 & 0x7fff7fff;
  *piVar15 = (local_378 | local_2f8) - uVar1;
  piVar15[1] = ((uStack_374 | uStack_2f4) - ((uStack_374 ^ uStack_2f4) >> 1 & 0x7fff7fff)) -
               (uint)((local_378 | local_2f8) < uVar1);
  uVar1 = (local_370 ^ local_2f0) >> 1 & 0x7fff7fff;
  piVar15[2] = (local_370 | local_2f0) - uVar1;
  piVar15[3] = ((uStack_36c | uStack_2ec) - ((uStack_36c ^ uStack_2ec) >> 1 & 0x7fff7fff)) -
               (uint)((local_370 | local_2f0) < uVar1);
  uVar1 = (local_2e8 ^ local_368) >> 1 & 0x7fff7fff;
  *piVar17 = (local_2e8 | local_368) - uVar1;
  piVar17[1] = ((uStack_2e4 | uStack_364) - ((uStack_2e4 ^ uStack_364) >> 1 & 0x7fff7fff)) -
               (uint)((local_2e8 | local_368) < uVar1);
  uVar1 = (local_360 ^ local_2e0) >> 1 & 0x7fff7fff;
  uVar2 = (local_358 ^ local_2d8) >> 1 & 0x7fff7fff;
  uVar12 = (local_350 ^ local_2d0) >> 1 & 0x7fff7fff;
  uVar13 = (local_348 ^ local_2c8) >> 1 & 0x7fff7fff;
  piVar15 = param_1 + param_3;
  piVar16 = (int *)((int)param_1 + param_3 * 5);
  puVar11 = (undefined8 *)(param_3 * 6 + (int)param_1);
  piVar17[2] = (local_360 | local_2e0) - uVar1;
  piVar17[3] = ((uStack_35c | uStack_2dc) - ((uStack_35c ^ uStack_2dc) >> 1 & 0x7fff7fff)) -
               (uint)((local_360 | local_2e0) < uVar1);
  *piVar15 = (local_358 | local_2d8) - uVar2;
  piVar15[1] = ((uStack_354 | uStack_2d4) - ((uStack_354 ^ uStack_2d4) >> 1 & 0x7fff7fff)) -
               (uint)((local_358 | local_2d8) < uVar2);
  piVar15[2] = (local_350 | local_2d0) - uVar12;
  piVar15[3] = ((uStack_34c | uStack_2cc) - ((uStack_34c ^ uStack_2cc) >> 1 & 0x7fff7fff)) -
               (uint)((local_350 | local_2d0) < uVar12);
  param_1 = (int *)((int)param_1 + param_3 * 7);
  *piVar16 = (local_348 | local_2c8) - uVar13;
  piVar16[1] = ((uStack_344 | uStack_2c4) - ((uStack_344 ^ uStack_2c4) >> 1 & 0x7fff7fff)) -
               (uint)((local_348 | local_2c8) < uVar13);
  uVar1 = (local_340 ^ local_2c0) >> 1 & 0x7fff7fff;
  local_3c0 = CONCAT44(uStack_334 | uStack_2b4,local_338 | local_2b8);
  uVar2 = (local_330 ^ local_2b0) >> 1 & 0x7fff7fff;
  uVar18 = VectorSub(local_3c0,
                     CONCAT44((uStack_334 ^ uStack_2b4) >> 1,(local_338 ^ local_2b8) >> 1) &
                     0x7fff7fff7fff7fff,8);
  piVar16[2] = (local_340 | local_2c0) - uVar1;
  piVar16[3] = ((uStack_33c | uStack_2bc) - ((uStack_33c ^ uStack_2bc) >> 1 & 0x7fff7fff)) -
               (uint)((local_340 | local_2c0) < uVar1);
  uVar13 = (local_328 ^ local_2a8) >> 1 & 0x7fff7fff;
  *puVar11 = uVar18;
  *(uint *)(puVar11 + 1) = (local_330 | local_2b0) - uVar2;
  *(uint *)((int)puVar11 + 0xc) =
       ((uStack_32c | uStack_2ac) - ((uStack_32c ^ uStack_2ac) >> 1 & 0x7fff7fff)) -
       (uint)((local_330 | local_2b0) < uVar2);
  uVar1 = (local_320 ^ local_2a0) >> 1 & 0x7fff7fff;
  *param_1 = (local_328 | local_2a8) - uVar13;
  param_1[1] = ((uStack_324 | uStack_2a4) - ((uStack_324 ^ uStack_2a4) >> 1 & 0x7fff7fff)) -
               (uint)((local_328 | local_2a8) < uVar13);
  param_1[2] = (local_320 | local_2a0) - uVar1;
  param_1[3] = ((uStack_31c | uStack_29c) - ((uStack_31c ^ uStack_29c) >> 1 & 0x7fff7fff)) -
               (uint)((local_320 | local_2a0) < uVar1);
  return;
}
