// 功能：实现 IDirectFBSurface_Construct：处理相关业务逻辑；调用 direct_calloc、fusion_ref_up、direct_free、fusion_ref_down、pthread_mutex_lock，操作全局量 LAB_00064a06、LAB_00060868_1，根据条件分支处理，包含循环遍历。
// 名称：IDirectFBSurface_Construct
// 地址：0x64500
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int IDirectFBSurface_Construct
              (int *param_1,int *param_2,undefined4 *param_3,undefined4 *param_4,int *param_5,
              int param_6,uint param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar10 = *param_1;
  local_30 = *(int *)(param_6 + 0xd0);
  local_2c = *(int *)(param_6 + 0xd4);
  local_38 = 0;
  local_34 = 0;
  if (iVar10 == 0) {
    iVar10 = direct_calloc(1,0x4c0);
    *param_1 = iVar10;
  }
  uVar6 = *(uint *)(param_6 + 0xe0);
  *(undefined4 *)(iVar10 + 0x404) = param_8;
  *(uint *)(iVar10 + 0x10) = param_7 | uVar6;
  *(undefined4 *)(iVar10 + 0xc) = 1;
  *(undefined4 *)(iVar10 + 0x408) = param_9;
  iVar1 = fusion_ref_up(param_6 + 0x20,0);
  if (iVar1 != 0) {
    if (*param_1 != 0) {
      direct_free();
      *param_1 = 0;
    }
LAB_00064a06:
    direct_free(param_1);
    return 0x192fa3a9;
  }
  if ((param_2 != (int *)0x0) && (*(char *)(dfb_config + 0x5fc) != '\0')) {
    iVar1 = (*(code *)param_2[3])(param_2);
    if (iVar1 != 0) {
      fusion_ref_down(param_6 + 0x20,0);
      if (*param_1 != 0) {
        direct_free();
        *param_1 = 0;
      }
      goto LAB_00064a06;
    }
    iVar1 = *param_2;
    if (iVar1 == 0) {
      return 0x192fa3ac;
    }
    pthread_mutex_lock((pthread_mutex_t *)(iVar1 + 0x414));
    iVar7 = *(int *)(iVar1 + 0x410);
    *(undefined4 *)(iVar10 + 4) = 0;
    if (iVar7 == 0) {
      *(int *)(iVar10 + 8) = iVar10;
      *(int *)(iVar1 + 0x410) = iVar10;
    }
    else {
      iVar4 = *(int *)(iVar7 + 8);
      *(int *)(iVar10 + 8) = iVar4;
      *(int *)(iVar7 + 8) = iVar10;
      *(int *)(iVar4 + 4) = iVar10;
    }
    pthread_mutex_unlock((pthread_mutex_t *)(iVar1 + 0x414));
    *(int **)(iVar10 + 0x40c) = param_2;
  }
  pthread_mutex_init((pthread_mutex_t *)(iVar10 + 0x414),(pthread_mutexattr_t *)0x0);
  iVar1 = pthread_cond_init((pthread_cond_t *)(iVar10 + 0x450),(pthread_condattr_t *)0x0);
  if (iVar1 != 0) {
    piVar3 = __errno_location();
    errno2result(*piVar3);
  }
  direct_mutex_init(iVar10 + 0x480);
  direct_mutex_init(iVar10 + 0x4a4);
  if (param_5 != (int *)0x0) {
    iVar1 = param_5[1];
    iVar7 = param_5[2];
    iVar4 = param_5[3];
    *(int *)(iVar10 + 0x44) = *param_5;
    *(int *)(iVar10 + 0x48) = iVar1;
    *(int *)(iVar10 + 0x4c) = iVar7;
    *(int *)(iVar10 + 0x50) = iVar4;
    local_30 = local_30 - (param_5[2] + *param_5);
    iVar7 = local_2c - (param_5[3] + param_5[1]);
    iVar1 = iVar7;
    if (0 < iVar7) {
      iVar1 = local_30;
    }
    if (0 < iVar1) {
      local_2c = iVar7;
    }
    local_38 = *param_5 + local_38;
    if (iVar1 < 1) {
      local_30 = 0;
      local_2c = 0;
    }
    local_34 = local_34 + param_5[1];
  }
  if (param_3 == (undefined4 *)0x0) {
    *(int *)(iVar10 + 0x14) = local_38;
    *(int *)(iVar10 + 0x18) = local_34;
    *(int *)(iVar10 + 0x1c) = local_30;
    *(int *)(iVar10 + 0x20) = local_2c;
  }
  else {
    uVar5 = param_3[1];
    uVar8 = param_3[2];
    uVar9 = param_3[3];
    *(undefined4 *)(iVar10 + 0x14) = *param_3;
    *(undefined4 *)(iVar10 + 0x18) = uVar5;
    *(undefined4 *)(iVar10 + 0x1c) = uVar8;
    *(undefined4 *)(iVar10 + 0x20) = uVar9;
  }
  if (param_4 == (undefined4 *)0x0) {
    *(undefined4 *)(iVar10 + 0x24) = *(undefined4 *)(iVar10 + 0x14);
    *(undefined4 *)(iVar10 + 0x28) = *(undefined4 *)(iVar10 + 0x18);
    *(undefined4 *)(iVar10 + 0x2c) = *(undefined4 *)(iVar10 + 0x1c);
    *(undefined4 *)(iVar10 + 0x30) = *(undefined4 *)(iVar10 + 0x20);
  }
  else {
    uVar5 = param_4[1];
    uVar8 = param_4[2];
    uVar9 = param_4[3];
    *(undefined4 *)(iVar10 + 0x24) = *param_4;
    *(undefined4 *)(iVar10 + 0x28) = uVar5;
    *(undefined4 *)(iVar10 + 0x2c) = uVar8;
    *(undefined4 *)(iVar10 + 0x30) = uVar9;
  }
  iVar4 = iVar10 + 0xa0;
  *(undefined4 *)(iVar10 + 0x34) = *(undefined4 *)(iVar10 + 0x24);
  *(undefined4 *)(iVar10 + 0x38) = *(undefined4 *)(iVar10 + 0x28);
  *(undefined4 *)(iVar10 + 0x3c) = *(undefined4 *)(iVar10 + 0x2c);
  *(undefined4 *)(iVar10 + 0x40) = *(undefined4 *)(iVar10 + 0x30);
  dfb_rectangle_intersect((undefined4 *)(iVar10 + 0x34),&local_38);
  *(int *)(iVar10 + 0x68) = param_6;
  *(bool *)(iVar10 + 0x54) = param_4 != (undefined4 *)0x0;
  dfb_state_init(iVar4,param_8);
  dfb_state_set_destination(iVar4,param_6);
  iVar1 = *(int *)(iVar10 + 0x3c);
  iVar7 = *(int *)(iVar10 + 0x40);
  *(undefined4 *)(iVar10 + 0xcc) = 0x3f3fffff;
  *(undefined4 *)(iVar10 + 0x4bc) = 1;
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  *(int *)(iVar10 + 0xdc) = *(int *)(iVar10 + 0x34);
  if (iVar7 == 0) {
    iVar7 = 1;
  }
  *(int *)(iVar10 + 0xe4) = iVar1 + *(int *)(iVar10 + 0x34) + -1;
  *(int *)(iVar10 + 0xe8) = iVar7 + *(int *)(iVar10 + 0x38) + -1;
  *(int *)(iVar10 + 0xe0) = *(int *)(iVar10 + 0x38);
  iVar1 = CoreGraphicsStateClient_Init(iVar10 + 0x42c,iVar4);
  if (iVar1 == 0) {
    iVar7 = *(int *)(iVar10 + 0x68);
    if (*(int *)(iVar7 + 0xcc) << 0x1b < 0) {
      if (*(int *)(iVar7 + 0xe0) << 0x16 < 0) {
        *(undefined4 *)(iVar10 + 0x448) = 3;
      }
      else if (*(int *)(iVar7 + 0xe0) << 0x1b < 0) {
        *(undefined4 *)(iVar10 + 0x448) = 2;
      }
      else {
        *(undefined4 *)(iVar10 + 0x448) = 1;
      }
      uVar6 = 0;
      iVar4 = iVar7;
      iVar12 = iVar10 + 0x43c;
      do {
        iVar2 = dfb_core_memory_permissions_add
                          (*(undefined4 *)(iVar10 + 0x404),3,*(undefined4 *)(iVar4 + 0xe4),
                           *(int *)(iVar4 + 0xf0) *
                           ((int)(*(int *)(iVar7 + 0xd4) *
                                 (((*(uint *)(iVar7 + 0xd8) & 0x3fffffff) >> 0x1a) + 4)) >> 2),
                           iVar12);
        if (iVar2 != 0) {
          puVar11 = (undefined4 *)(iVar10 + (uVar6 + 0x10e) * 4);
          do {
            dfb_core_memory_permissions_remove(*(undefined4 *)(iVar10 + 0x404),*puVar11);
            puVar11 = puVar11 + -1;
          } while( true );
        }
        uVar6 = uVar6 + 1;
        iVar4 = iVar4 + 0x14;
        iVar12 = iVar12 + 4;
      } while (uVar6 < *(uint *)(iVar10 + 0x448));
    }
    param_1[3] = (int)&LAB_00060868_1;
    param_1[4] = (int)&LAB_000644d0_1;
    param_1[5] = (int)&LAB_000609d4_1;
    param_1[6] = (int)&LAB_0006090c_1;
    param_1[7] = (int)&LAB_0006094c_1;
    param_1[8] = (int)&LAB_0006098c_1;
    param_1[9] = (int)&LAB_0006088c_1;
    param_1[10] = (int)&LAB_000608cc_1;
    param_1[0xb] = (int)&LAB_0006415c_1;
    param_1[0xc] = 0x640a1;
    param_1[0xd] = (int)&LAB_00064048_1;
    param_1[0xe] = 0x64009;
    param_1[0x11] = (int)&LAB_00063f34_1;
    param_1[0x12] = (int)&LAB_00060a04_1;
    param_1[0x45] = (int)&LAB_00060a10_1;
    param_1[0x13] = (int)&LAB_00061170_1;
    param_1[0x14] = 0x65079;
    param_1[0x16] = (int)&LAB_00063ee0_1;
    param_1[0x17] = 0x63cb1;
    param_1[0x18] = 0x63ba5;
    param_1[0x19] = (int)&LAB_00060a6c_1;
    param_1[0x1a] = 0x618a9;
    param_1[0x1b] = (int)&LAB_00063ac0_1;
    param_1[0x1c] = (int)&LAB_00060ad0_1;
    param_1[0x1d] = (int)&LAB_00060b1c_1;
    param_1[0x1e] = (int)&LAB_00060b68_1;
    param_1[0x1f] = (int)&LAB_00063a38_1;
    param_1[0x20] = (int)&LAB_00060be4_1;
    param_1[0x21] = (int)&LAB_00063998_1;
    param_1[0x22] = (int)&LAB_00060c60_1;
    param_1[0x3c] = (int)&LAB_00063920_1;
    param_1[0x23] = (int)&LAB_00060dd0_1;
    param_1[0x24] = (int)&LAB_00063774_1;
    param_1[0x25] = (int)&LAB_000635b8_1;
    param_1[0x26] = 0x63399;
    param_1[0x44] = 0x630c9;
    param_1[0x27] = (int)&LAB_00063048_1;
    param_1[0x53] = 0x62d0d;
    param_1[0x28] = 0x629dd;
    param_1[0x29] = (int)&LAB_00060d94_1;
    param_1[0x2a] = 0x625e1;
    param_1[0x2c] = 0x628f1;
    param_1[0x2d] = (int)&LAB_00062718_1;
    param_1[0x2b] = 0x6267d;
    param_1[0x2e] = 0x622fd;
    param_1[0x2f] = (int)&LAB_000624a0_1;
    param_1[0x30] = 0x623a9;
    param_1[0x31] = (int)&LAB_000621d0_1;
    param_1[0x46] = (int)&LAB_000620a8_1;
    param_1[0x32] = (int)&LAB_00060cfc_1;
    param_1[0x33] = (int)&LAB_00060d4c_1;
    param_1[0x34] = 0x61dc9;
    param_1[0x35] = 0x61bc1;
    param_1[0x36] = (int)&LAB_00060e0c_1;
    param_1[0x37] = (int)&LAB_00064bcc_1;
    param_1[0x38] = 0x61b1d;
    param_1[0x39] = 0x64285;
    param_1[0x3a] = (int)&LAB_00060e30_1;
    param_1[0x3b] = (int)&LAB_00061ad8_1;
    param_1[0x3d] = (int)&LAB_00060e68_1;
    param_1[0x3e] = (int)&LAB_00061aa4_1;
    param_1[0x3f] = (int)&LAB_000610ec_1;
    param_1[0x40] = (int)&LAB_000611b8_1;
    param_1[0x41] = (int)&LAB_00061a14_1;
    param_1[0x42] = (int)&LAB_0006198c_1;
    param_1[0x43] = (int)&LAB_0006178c_1;
    uVar5 = *(undefined4 *)(param_6 + 0x80);
    param_1[0xf] = (int)&LAB_00060ea4_1;
    param_1[0x10] = (int)&LAB_00060ee8_1;
    param_1[0x15] = 0x64df9;
    param_1[0x47] = (int)&LAB_00060f58_1;
    param_1[0x48] = (int)&LAB_000616c8_1;
    param_1[0x49] = (int)&LAB_00060fa0_1;
    param_1[0x4a] = (int)&LAB_0006101c_1;
    param_1[0x4b] = 0x615f1;
    param_1[0x4c] = (int)&LAB_000615bc_1;
    param_1[0x4d] = (int)&LAB_00061588_1;
    param_1[0x4e] = (int)&LAB_00061098_1;
    param_1[0x4f] = (int)&LAB_00061544_1;
    param_1[0x50] = (int)&LAB_000614d0_1;
    param_1[0x51] = (int)&LAB_0006149c_1;
    param_1[0x52] = (int)&LAB_00061478_1;
    param_1[0x54] = (int)&LAB_00061444_1;
    param_1[0x55] = (int)&LAB_000613f4_1;
    param_1[0x56] = (int)&LAB_000610d4_1;
    fusion_reactor_attach(uVar5,&LAB_000612f8_1,param_1,iVar10 + 0x3ec);
  }
  return iVar1;
}
