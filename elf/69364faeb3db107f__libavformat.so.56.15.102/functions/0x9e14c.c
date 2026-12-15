// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、av_init_packet、FUN_0009d5d0、av_parser_parse2、av_rescale_q_rnd，操作全局量 LAB_0009e31a、LAB_0009e36e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009e14c
// 地址：0x9e14c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0009e14c(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  void *__dest;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined4 local_d8 [2];
  undefined8 local_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  int local_c0;
  int local_bc;
  undefined4 local_b8;
  uint local_b4;
  int local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 auStack_88 [21];

  memset(local_d8,0,0x50);
  memset(auStack_88,0,0x50);
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x1c) + param_3 * 4);
  if (param_2 == (undefined4 *)0x0) {
    bVar6 = true;
    av_init_packet(auStack_88);
    iVar4 = 0;
    iVar5 = 0;
    param_2 = auStack_88;
  }
  else {
    iVar5 = param_2[6];
    iVar4 = param_2[7];
    bVar6 = false;
    if (iVar4 == 0) {
      if (*(int *)(puVar2[0x3e] + 0xb0) << 0x1f < 0) {
        FUN_0009d5d0(param_1,puVar2,puVar2[0x3e],param_2);
      }
      iVar3 = 0;
      goto LAB_0009e31a;
    }
  }
  iVar3 = 0;
joined_r0x0009e1aa:
  if (iVar4 < 1) {
    if (param_2 != auStack_88) goto LAB_0009e31a;
    if (!bVar6) goto LAB_0009e36e;
  }
  av_init_packet(local_d8);
  iVar1 = av_parser_parse2(puVar2[0x3e],puVar2[2],&local_c0,&local_bc,iVar5,iVar4,
                           *(undefined8 *)(param_2 + 2),*(undefined8 *)(param_2 + 4),
                           *(undefined8 *)(param_2 + 0x10));
  bVar6 = local_bc != 0;
  *(undefined8 *)(param_2 + 4) = 0x8000000000000000;
  *(undefined8 *)(param_2 + 2) = 0x8000000000000000;
  *(undefined8 *)(param_2 + 0x10) = 0xff;
  iVar5 = iVar5 + iVar1;
  iVar4 = iVar4 - iVar1;
  if (bVar6) {
    iVar3 = param_2[10];
    if (iVar3 != 0) {
      local_ac = param_2[0xb];
      param_2[10] = 0;
      param_2[0xb] = 0;
      local_b0 = iVar3;
    }
    local_a8 = 0;
    if (*(int *)(puVar2[2] + 8) == 1) {
      iVar3 = *(int *)(puVar2[2] + 0x19c);
      iVar1 = puVar2[0x3e];
      if (0 < iVar3) {
        local_a8 = av_rescale_q_rnd(*(int *)(iVar1 + 0x130),*(int *)(iVar1 + 0x130) >> 0x1f,1,iVar3,
                                    puVar2[10],puVar2[0xb],2);
      }
    }
    else {
      iVar1 = puVar2[0x3e];
    }
    local_c8 = *(undefined4 *)(iVar1 + 0x30);
    uStack_c4 = *(undefined4 *)(iVar1 + 0x34);
    local_b8 = *puVar2;
    local_d0 = *(undefined8 *)(iVar1 + 0x28);
    local_98 = *(undefined4 *)(iVar1 + 0x120);
    uStack_94 = *(undefined4 *)(iVar1 + 0x124);
    if (puVar2[0x3d] == 0x57415200) {
      local_98 = *(undefined4 *)(iVar1 + 8);
      uStack_94 = *(undefined4 *)(iVar1 + 0xc);
    }
    if ((*(int *)(iVar1 + 0xe0) == 1) ||
       ((*(int *)(iVar1 + 0xe0) == -1 &&
        ((*(int *)(iVar1 + 0x20) == 1 ||
         ((*(int *)(iVar1 + 0x20) == 0 && ((int)(param_2[9] << 0x1f) < 0)))))))) {
      local_b4 = local_b4 | 1;
    }
    FUN_0009d5d0(param_1,puVar2,iVar1,local_d8);
    if ((local_c0 == param_2[6]) && (local_bc == param_2[7])) {
      local_d8[0] = *param_2;
      local_a4 = param_2[0xd];
      *param_2 = 0;
      param_2[0xd] = 0;
      iVar3 = av_dup_packet(local_d8);
    }
    else {
      iVar3 = av_dup_packet(local_d8);
    }
    if (iVar3 < 0) goto LAB_0009e31a;
    __dest = (void *)av_mallocz(0x58);
    if (__dest == (void *)0x0) {
      iVar3 = -0xc;
      av_free_packet(local_d8);
      goto LAB_0009e31a;
    }
    if (*(int *)(param_1 + 0x510) == 0) {
      *(void **)(param_1 + 0x510) = __dest;
    }
    else {
      *(void **)(*(int *)(param_1 + 0x514) + 0x50) = __dest;
    }
    *(void **)(param_1 + 0x514) = __dest;
    memcpy(__dest,local_d8,0x50);
  }
  goto joined_r0x0009e1aa;
LAB_0009e36e:
  av_parser_close(puVar2[0x3e]);
  puVar2[0x3e] = 0;
LAB_0009e31a:
  av_free_packet(param_2);
  return iVar3;
}
