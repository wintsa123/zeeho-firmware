// 功能：实现 IDirectFB_Construct：处理相关业务逻辑；调用 direct_calloc、dfb_layer_num、direct_messages_error、dfb_layer_at_translated、direct_mutex_init，使用字符串 "%s: No layers available! Missing driver? "，并访问全局量 LAB_00033d48_1，根据条件分支处理。
// 名称：IDirectFB_Construct
// 地址：0x369c4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 IDirectFB_Construct(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 *local_1c;

  puVar4 = (undefined4 *)*param_1;
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)direct_calloc(1,0x1e0);
    *param_1 = puVar4;
  }
  puVar4[1] = param_2;
  *puVar4 = 1;
  puVar4[2] = 0;
  iVar1 = dfb_layer_num();
  if (iVar1 < 1) {
    if (*direct_config << 0x1c < 0) {
      uVar2 = 0x192fa3ad;
    }
    else {
      direct_messages_error("%s: No layers available! Missing driver?\n","IDirectFB_Construct");
      uVar2 = 0x192fa3ad;
    }
  }
  else {
    uVar2 = dfb_layer_at_translated(0);
    puVar4[3] = uVar2;
    param_1[3] = &LAB_00033d48_1;
    param_1[4] = &LAB_0003632c_1;
    param_1[5] = 0x348ed;
    param_1[7] = &LAB_00036164_1;
    param_1[8] = &LAB_000360b0_1;
    param_1[6] = 0x34709;
    param_1[9] = 0x34f95;
    param_1[10] = 0x34619;
    param_1[0xb] = &LAB_00034eb0_1;
    param_1[0xc] = 0x34e25;
    param_1[0xd] = &LAB_00034d78_1;
    param_1[0xe] = 0x344a1;
    param_1[0xf] = &LAB_00034ccc_1;
    param_1[0x10] = &LAB_00034c70_1;
    param_1[0x11] = &LAB_00034c04_1;
    param_1[0x12] = 0x34a95;
    param_1[0x13] = 0x343d1;
    param_1[0x14] = 0x3435d;
    param_1[0x15] = 0x342a1;
    param_1[0x16] = &LAB_0003417c_1;
    param_1[0x17] = &LAB_000340fc_1;
    param_1[0x18] = 0x33fe5;
    param_1[0x19] = 0x33f71;
    param_1[0x1a] = &LAB_00033f50_1;
    param_1[0x1b] = &LAB_00033f30_1;
    param_1[0x1c] = &LAB_00033f10_1;
    param_1[0x1d] = &LAB_00033ee8_1;
    param_1[0x1e] = 0x33e71;
    param_1[0x1f] = 0x33dbd;
    direct_mutex_init(puVar4 + 0x66);
    iVar1 = pthread_cond_init((pthread_cond_t *)(puVar4 + 0x6c),(pthread_condattr_t *)0x0);
    if (iVar1 != 0) {
      piVar3 = __errno_location();
      errno2result(*piVar3);
    }
    if ((*(int *)(dfb_config + 0x6c0) != 0) && (iVar1 = dfb_core_is_master(param_2), iVar1 != 0)) {
      local_24 = 0x36905;
      local_20 = param_1;
      local_1c = puVar4;
      fusion_call_execute2(core_dfb + 0x34,0x80000001,0,&local_24,0xc,0);
      return 0;
    }
    FUN_00036904(param_1,puVar4);
    uVar2 = 0;
  }
  return uVar2;
}
