// 功能：实现 av_probe_input_buffer2：处理相关业务逻辑；调用 av_log、av_opt_get、av_reallocp、FUN_0002f314、avio_read，使用字符串 "Specified probe size value %u cannot be < %u "，并访问全局量 DAT_000b1968，根据条件分支处理。
// 名称：av_probe_input_buffer2
// 地址：0x3e6a0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int av_probe_input_buffer2
              (int *param_1,int *param_2,undefined *param_3,undefined4 param_4,uint param_5,
              uint param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_44;
  int local_40;
  undefined4 local_3c;
  undefined *local_38;
  int local_34;
  int iStack_30;
  undefined4 local_2c [2];

  local_34 = 0;
  iStack_30 = 0;
  local_2c[0] = 0;
  if (param_3 == (undefined *)0x0) {
    param_3 = &DAT_000b1968;
  }
  local_44 = 0;
  local_40 = 0;
  local_38 = param_3;
  if (param_6 == 0) {
    param_6 = 0x100000;
  }
  else if (param_6 < 0x800) {
    av_log(param_4,0x10,"Specified probe size value %u cannot be < %u\n",param_6,0x800);
    return -0x16;
  }
  if (param_5 < param_6) {
    if (*param_1 != 0) {
      local_3c = 0;
      av_opt_get(param_1,"mime_type",1,&local_3c);
      local_2c[0] = local_3c;
    }
    uVar2 = 0x800;
    iVar5 = *param_2;
    uVar4 = 0;
    do {
      if (iVar5 != 0) goto LAB_0003e7f8;
      if (uVar2 < param_6) {
        local_40 = 0x19;
      }
      else {
        local_40 = 0;
      }
      iVar5 = av_reallocp(&local_44,uVar2 + 0x20);
      if (iVar5 < 0) {
LAB_0003e824:
        FUN_0002f314(param_1,&local_44,uVar4);
        goto LAB_0003e7ca;
      }
      iVar5 = avio_read(param_1,local_44 + uVar4,uVar2 - uVar4);
      if (iVar5 < 0) {
        if (iVar5 != -0x20464f45) goto LAB_0003e824;
        local_40 = 0;
      }
      else {
        uVar4 = uVar4 + iVar5;
      }
      if (uVar4 < param_5) {
LAB_0003e7e6:
        iVar5 = *param_2;
      }
      else {
        iStack_30 = uVar4 - param_5;
        puVar6 = (undefined4 *)(local_44 + uVar4);
        local_34 = local_44 + param_5;
        *puVar6 = 0;
        puVar6[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        puVar6[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar6[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar6[4] = 0;
        puVar6[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        puVar6[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar6[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar6 = (undefined4 *)av_probe_input_format2(&local_38,1,&local_40);
        *param_2 = (int)puVar6;
        iVar5 = 0;
        if (puVar6 != (undefined4 *)0x0) {
          if (0x19 < local_40) {
            av_log(param_4,0x30,"Format %s probed with size=%d and score=%d\n",*puVar6,uVar2,
                   local_40);
            goto LAB_0003e7e6;
          }
          av_log(param_4,0x18,
                 "Format %s detected only with low score of %d, misdetection possible!\n",*puVar6,
                 local_40);
          iVar5 = *param_2;
        }
      }
      uVar3 = uVar2 << 1;
      uVar1 = uVar2 + 1;
      if (uVar2 + 1 < param_6) {
        uVar1 = param_6;
      }
      uVar2 = uVar1;
      if (uVar3 <= uVar1) {
        uVar2 = uVar3;
      }
    } while (uVar2 <= param_6);
    if (iVar5 == 0) {
      FUN_0002f314(param_1,&local_44,uVar4);
      iVar5 = -0x41444e49;
LAB_0003e7ca:
      av_freep(local_2c);
      return iVar5;
    }
LAB_0003e7f8:
    iVar5 = FUN_0002f314(param_1,&local_44,uVar4);
    av_freep(local_2c);
    if (-1 < iVar5) {
      iVar5 = local_40;
    }
  }
  else {
    iVar5 = -0x16;
  }
  return iVar5;
}
