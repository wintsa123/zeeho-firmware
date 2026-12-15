// 功能：实现 gco2D_Construct：处理相关业务逻辑；调用 gcoOS_Allocate、memset、FUN_0002f150、gcoBRUSH_CACHE_Construct、gcoHAL_IsFeatureAvailable，操作全局量 DAT_00055520、DAT_000380ec，根据条件分支处理，包含循环遍历。
// 名称：gco2D_Construct
// 地址：0x1b834
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gco2D_Construct(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *local_1c;

  local_1c = (undefined4 *)0x0;
  if (param_2 == (undefined4 *)0x0) {
    iVar2 = -1;
    DAT_00055520 = DAT_00055520 + 2;
  }
  else {
    DAT_00055520 = DAT_00055520 + 1;
    iVar2 = gcoOS_Allocate(0,0x21a0,&local_1c);
    if (-1 < iVar2) {
      memset(local_1c,0,0x21a0);
      puVar1 = local_1c;
      *local_1c = 0x20204432;
      uVar3 = FUN_0002f150(0);
      puVar1[1] = uVar3;
      iVar2 = gcoBRUSH_CACHE_Construct(0,puVar1 + 2);
      if (-1 < iVar2) {
        puVar7 = puVar1;
        do {
          puVar7[0xb5] = 0;
          puVar7[10] = 3;
          puVar7[0xf] = 1;
          puVar7[0x97] = 0;
          puVar7[0x98] = 0;
          puVar7 = puVar7 + 0xb0;
        } while (puVar1 + 0x580 != puVar7);
        puVar1[0x58f] = 1;
        puVar1[0x60d] = 0;
        puVar1[0x60c] = 0;
        uVar8 = 0;
        puVar1[0x861] = 2;
        puVar1[0x862] = 0;
        puVar5 = puVar1 + 0x660;
        do {
          uVar9 = uVar8 << 8 | uVar8 << 0x10 | uVar8;
          uVar6 = uVar8 << 10 | uVar8 << 0x14 | uVar8;
          uVar8 = uVar8 + 1;
          puVar5[1] = uVar9;
          puVar5[0x101] = uVar6;
          puVar5 = puVar5 + 1;
        } while (uVar8 != 0x100);
        uVar8 = 0;
        puVar1[0x62b] = 0;
        puVar1[0x62c] = 0;
        puVar1[0x62e] = 0;
        puVar1[0x630] = 0;
        puVar1[0x631] = 0;
        puVar1[0x633] = 0;
        puVar1[0x62a] = 0;
        puVar1[0x62f] = 0;
        puVar1[0x635] = 0;
        puVar1[0x62d] = 1;
        puVar1[0x632] = 1;
        puVar1[0x636] = 0;
        puVar1[0x638] = 0;
        puVar1[0x63a] = 0;
        puVar1[0x63b] = 0;
        puVar1[0x63d] = 0;
        puVar1[0x634] = 1;
        puVar1[0x639] = 1;
        puVar1[0x637] = 1;
        puVar1[0x63c] = 1;
        puVar1[0x641] = 1;
        puVar1[0x646] = 1;
        puVar1[0x63e] = 2;
        puVar1[0x643] = 2;
        puVar1[0x628] = 1;
        puVar1[0x626] = 0;
        puVar1[0x629] = 1;
        *(undefined2 *)(puVar1 + 0x627) = 0x909;
        iVar2 = gcoHAL_IsFeatureAvailable(param_1,0x9d);
        puVar1[3] = (uint)(iVar2 == 1);
        iVar2 = gcoHAL_IsFeatureAvailable(param_1,0x34);
        if (iVar2 == 1) {
          iVar2 = gcoHAL_IsFeatureAvailable(param_1,0x33);
          uVar8 = (uint)(iVar2 == 1);
        }
        puVar1[4] = uVar8;
        iVar2 = gcoHAL_IsFeatureAvailable(param_1,0x3b);
        puVar1[5] = (uint)(iVar2 == 1);
        iVar2 = gcoHAL_IsFeatureAvailable(param_1,0x4c);
        puVar1[6] = (uint)(iVar2 == 1);
        puVar1[0x648] = 0;
        uVar3 = gcoOS_DetectProcessByEncryptedName(&DAT_000380ec);
        puVar1[0x864] = uVar3;
        *param_2 = puVar1;
        DAT_00055520 = DAT_00055520 + 1;
        return 0;
      }
      if (puVar1[2] != 0) {
        gcoBRUSH_CACHE_Destroy();
      }
      if (puVar1[0x62e] != 0) {
        iVar4 = gcoOS_Free(0);
        if (iVar4 < 0) {
          DAT_00055520 = DAT_00055520 + 1;
        }
        puVar1[0x62e] = 0;
      }
      if (puVar1[0x633] != 0) {
        iVar4 = gcoOS_Free(0);
        if (iVar4 < 0) {
          DAT_00055520 = DAT_00055520 + 1;
        }
        puVar1[0x633] = 0;
      }
      if (puVar1[0x638] != 0) {
        iVar4 = gcoOS_Free(0);
        if (iVar4 < 0) {
          DAT_00055520 = DAT_00055520 + 1;
        }
        puVar1[0x638] = 0;
      }
      if (puVar1[0x63d] != 0) {
        iVar4 = gcoOS_Free(0);
        if (iVar4 < 0) {
          DAT_00055520 = DAT_00055520 + 1;
        }
        puVar1[0x63d] = 0;
      }
      if (puVar1[0x642] != 0) {
        iVar4 = gcoOS_Free(0);
        if (iVar4 < 0) {
          DAT_00055520 = DAT_00055520 + 1;
        }
        puVar1[0x642] = 0;
      }
      if (puVar1[0x647] != 0) {
        iVar4 = gcoOS_Free(0);
        if (iVar4 < 0) {
          DAT_00055520 = DAT_00055520 + 1;
        }
        puVar1[0x647] = 0;
      }
      gcoOS_Free(0,puVar1);
    }
    gcoOS_DebugStatus2Name(iVar2);
    DAT_00055520 = DAT_00055520 + 1;
  }
  return iVar2;
}
