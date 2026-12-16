// 功能：实现 avfilter_ref_buffer：处理相关业务逻辑；调用 av_malloc、memcpy、av_dict_copy、av_free、av_get_channel_layout_nb_channels，操作全局量 LAB_0003b9fc，根据条件分支处理，读写参数对象字段。
// 名称：avfilter_ref_buffer
// 地址：0x3b9c4
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int * avfilter_ref_buffer(void *param_1,uint param_2)

{
  int *piVar1;
  void *__dest;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  size_t __n;
  undefined4 *puVar9;
  int *local_24 [2];

  piVar1 = (int *)av_malloc(0x70);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  local_24[0] = piVar1;
  memcpy(piVar1,param_1,0x70);
  uVar4 = *(undefined4 *)((int)param_1 + 0x6c);
  piVar1[0x1b] = 0;
  av_dict_copy(piVar1 + 0x1b,uVar4,0);
  piVar1 = local_24[0];
  if (*(int *)((int)param_1 + 0x68) == 0) {
    iVar6 = av_malloc(0x2c);
    piVar1[0x12] = iVar6;
    puVar7 = (undefined4 *)local_24[0][0x12];
    if (puVar7 == (undefined4 *)0x0) {
      av_free(local_24[0]);
      return (int *)0x0;
    }
    puVar9 = *(undefined4 **)((int)param_1 + 0x48);
    uVar4 = puVar9[1];
    uVar5 = puVar9[2];
    uVar8 = puVar9[3];
    *puVar7 = *puVar9;
    puVar7[1] = uVar4;
    puVar7[2] = uVar5;
    puVar7[3] = uVar8;
    uVar4 = puVar9[5];
    uVar5 = puVar9[6];
    uVar8 = puVar9[7];
    puVar7[4] = puVar9[4];
    puVar7[5] = uVar4;
    puVar7[6] = uVar5;
    puVar7[7] = uVar8;
    uVar4 = puVar9[9];
    uVar5 = puVar9[10];
    puVar7[8] = puVar9[8];
    puVar7[9] = uVar4;
    puVar7[10] = uVar5;
    if (puVar9[10] != 0) {
      __n = puVar9[9];
      __dest = (void *)av_malloc(__n);
      puVar7[10] = __dest;
      memcpy(__dest,(void *)puVar9[10],__n);
    }
  }
  else {
    if (*(int *)((int)param_1 + 0x68) != 1) goto LAB_0003b9fc;
    iVar6 = av_malloc(0x18);
    piVar1[0x13] = iVar6;
    puVar7 = (undefined4 *)local_24[0][0x13];
    if (puVar7 == (undefined4 *)0x0) {
      av_free(local_24[0]);
      return (int *)0x0;
    }
    puVar9 = *(undefined4 **)((int)param_1 + 0x4c);
    iVar6 = *(int *)((int)param_1 + 0x24);
    uVar4 = puVar9[1];
    uVar5 = puVar9[2];
    uVar8 = puVar9[3];
    *puVar7 = *puVar9;
    puVar7[1] = uVar4;
    puVar7[2] = uVar5;
    puVar7[3] = uVar8;
    uVar4 = puVar9[5];
    puVar7[4] = puVar9[4];
    puVar7[5] = uVar4;
    if ((iVar6 != 0) && (iVar6 != (int)param_1 + 4)) {
      iVar6 = av_get_channel_layout_nb_channels(*puVar9,puVar9[1]);
      piVar1 = local_24[0];
      if (iVar6 == 0) {
        local_24[0][9] = 0;
      }
      else {
        uVar2 = FUN_0007cd68(0x7fffffff,iVar6);
        if (uVar2 < 5) {
          piVar1[9] = 0;
        }
        else {
          iVar3 = av_malloc(iVar6 << 2);
          piVar1[9] = iVar3;
          if (iVar3 != 0) {
            memcpy((void *)local_24[0][9],*(void **)((int)param_1 + 0x24),iVar6 << 2);
            goto LAB_0003b9fc;
          }
          piVar1 = local_24[0];
        }
      }
      av_freep(piVar1 + 0x13);
      av_freep(local_24);
      return (int *)0x0;
    }
  }
  local_24[0][9] = (int)(local_24[0] + 1);
LAB_0003b9fc:
  iVar6 = *(int *)(*local_24[0] + 0x58);
  local_24[0][0x19] = local_24[0][0x19] & param_2;
  *(int *)(*local_24[0] + 0x58) = iVar6 + 1;
  return local_24[0];
}
