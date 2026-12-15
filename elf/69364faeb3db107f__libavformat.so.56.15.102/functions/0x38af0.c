// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_seek、av_get_packet、avio_feof、avio_read、av_log，使用字符串 "failed reading chunk type "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00038af0
// 地址：0x38af0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00038af0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  size_t __n;
  undefined8 uVar6;
  uint local_338;
  undefined4 uStack_334;
  byte bStack_330;
  undefined4 local_32c;
  undefined1 auStack_328 [772];

  piVar4 = *(int **)(param_1 + 0xc);
  if (((piVar4[8] == 0) && (piVar4[1] != 0)) && (piVar4[3] != 0)) {
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    piVar4[8] = 1;
    avio_seek(uVar2,param_2,piVar4[4],piVar4[5],0);
    uVar5 = piVar4[3];
    if ((uint)piVar4[2] <= (uint)piVar4[3]) {
      uVar5 = piVar4[2];
    }
    uVar6 = av_get_packet(*(undefined4 *)(param_1 + 0x10),param_2,uVar5);
    *(undefined4 *)(param_2 + 0x20) = 1;
    if ((uint)uVar6 == uVar5) {
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      piVar4[3] = piVar4[3] - (uint)uVar6;
      uVar6 = avio_seek(uVar2,(int)((ulonglong)uVar6 >> 0x20),0,0,1);
      *(undefined8 *)(piVar4 + 4) = uVar6;
      return 0;
    }
    return -5;
  }
  __n = 0;
  avio_seek(*(undefined4 *)(param_1 + 0x10),0,piVar4[6],piVar4[7],0);
  while( true ) {
    iVar1 = avio_feof(*(undefined4 *)(param_1 + 0x10));
    if ((iVar1 != 0) || (*piVar4 == 0)) {
      return -0x20464f45;
    }
    iVar1 = avio_read(*(undefined4 *)(param_1 + 0x10),&local_338,4);
    if (iVar1 != 4) {
      av_log(param_1,0x10,"failed reading chunk type\n");
      if (iVar1 < 0) {
        return iVar1;
      }
      return -0x41444e49;
    }
    if (local_338 == 0x4d415246) break;
    if (local_338 != 0x50414d43) {
      if (local_338 != 0x4c4c554e) {
        av_log(param_1,0x10,"Unknown tag %c%c%c%c\n",local_338 & 0xff,local_338 >> 8 & 0xff,
               local_338 >> 0x10 & 0xff,local_338 >> 0x18);
        return -0x41444e49;
      }
      iVar1 = av_new_packet(param_2,__n + 4);
      if (iVar1 < 0) {
        return -0xc;
      }
      *(undefined4 *)(param_2 + 0x20) = 0;
      if (__n == 0) {
        __n = 0;
      }
      else {
        memcpy(*(void **)(param_2 + 0x18),&local_32c,__n);
      }
      *(uint *)(*(int *)(param_2 + 0x18) + __n) = local_338;
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      *piVar4 = *piVar4 + -1;
      uVar6 = avio_seek(uVar2,1,0,0,1);
      piVar4[8] = 0;
      *(undefined8 *)(piVar4 + 6) = uVar6;
      return 0;
    }
    local_32c = 0x50414d43;
    __n = 0x304;
    avio_read(*(undefined4 *)(param_1 + 0x10),auStack_328,0x300);
  }
  iVar1 = avio_read(*(undefined4 *)(param_1 + 0x10),&uStack_334,5);
  if (iVar1 != 5) {
    av_log(param_1,0x10,"failed reading dxa_extra\n");
    if (iVar1 < 0) {
      return iVar1;
    }
    return -0x41444e49;
  }
  uVar5 = CONCAT13(bStack_330,uStack_334._1_3_) << 0x18 | ((uStack_334._1_3_ & 0xff00) >> 8) << 0x10
          | (uint)(uStack_334._1_3_ >> 0x10) << 8 | (uint)bStack_330;
  if (0xffffff < uVar5) {
    av_log(param_1,0x10,"Frame size is too big: %u\n",uVar5);
    return -0x41444e49;
  }
  iVar1 = av_new_packet(param_2,__n + 9 + uVar5);
  if (iVar1 < 0) {
    return -0xc;
  }
  iVar1 = *(int *)(param_2 + 0x18) + __n;
  *(uint *)(*(int *)(param_2 + 0x18) + __n) = local_338;
  *(undefined4 *)(iVar1 + 4) = uStack_334;
  *(byte *)(iVar1 + 8) = bStack_330;
  uVar3 = avio_read(*(undefined4 *)(param_1 + 0x10),*(int *)(param_2 + 0x18) + __n + 9,uVar5);
  if (uVar3 != uVar5) {
    av_free_packet(param_2);
    return -5;
  }
  if (__n != 0) {
    memcpy(*(void **)(param_2 + 0x18),&local_32c,__n);
  }
  iVar1 = *piVar4;
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_2 + 0x20) = 0;
  *piVar4 = iVar1 + -1;
  uVar6 = avio_seek(uVar2);
  piVar4[8] = 0;
  *(undefined8 *)(piVar4 + 6) = uVar6;
  return 0;
}
