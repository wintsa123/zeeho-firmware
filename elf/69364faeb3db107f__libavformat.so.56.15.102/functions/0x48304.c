// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_mallocz、av_log、avio_r8、FUN_00047a20、av_malloc，使用字符串 "Failed to alloc %zu bytes "，并访问全局量 LAB_000483c8，根据条件分支处理。
// 名称：FUN_00048304
// 地址：0x48304
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00048304(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  undefined1 uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint local_2c [2];

  if ((int)param_3 < 1) {
    return;
  }
  local_2c[0] = param_3;
  puVar2 = (uint *)av_mallocz(0x14);
  if (puVar2 == (uint *)0x0) {
    av_log(param_1,0x10,"Failed to alloc %zu bytes\n",0x14);
    return;
  }
  puVar3 = (undefined4 *)av_mallocz(0xc);
  if (puVar3 == (undefined4 *)0x0) {
    av_log(param_1,0x10,"Failed to alloc %zu bytes\n",0xc);
  }
  else {
    uVar1 = avio_r8(param_2);
    local_2c[0] = local_2c[0] - 1;
    iVar4 = FUN_00047a20(param_1,param_2,0,puVar2 + 1,local_2c);
    if ((-1 < iVar4) && (0 < (int)local_2c[0])) {
      iVar4 = FUN_00047a20(param_1,param_2,uVar1,puVar2 + 2,local_2c);
      if ((-1 < iVar4) &&
         (((0 < (int)local_2c[0] &&
           (iVar4 = FUN_00047a20(param_1,param_2,uVar1,puVar2 + 3,local_2c), -1 < iVar4)) &&
          (-1 < (int)local_2c[0])))) {
        if (local_2c[0] == 0) {
          puVar2[4] = 0;
          *puVar2 = 0;
        }
        else {
          uVar5 = av_malloc();
          puVar2[4] = uVar5;
          if (uVar5 == 0) {
            av_log(param_1,0x10,"Failed to alloc %d bytes\n",local_2c[0]);
            goto LAB_000483c8;
          }
          uVar5 = avio_read(param_2,uVar5,local_2c[0]);
          if (uVar5 < local_2c[0]) {
            av_log(param_1,0x18,"Error reading GEOB frame, data truncated.\n");
          }
          *puVar2 = uVar5;
        }
        uVar6 = *param_5;
        *puVar3 = &DAT_000b66b8;
        puVar3[1] = puVar2;
        puVar3[2] = uVar6;
        *param_5 = puVar3;
        return;
      }
    }
  }
LAB_000483c8:
  av_log(param_1,0x10,"Error reading frame %s, skipped\n",param_4);
  av_free(puVar2[1]);
  av_free(puVar2[2]);
  av_free(puVar2[3]);
  av_free(puVar2[4]);
  av_free(puVar2);
  av_free(puVar3);
  return;
}
