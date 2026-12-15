// 功能：实现 av_md5_update：设置、写入或发送数据；调用 CARRY4、memcpy、FUN_00023e58，根据条件分支处理，读写参数对象字段。
// 名称：av_md5_update
// 地址：0x2468c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_md5_update(uint *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  size_t __n;
  bool bVar3;
  char cVar4;

  uVar1 = *param_1;
  cVar4 = CARRY4(uVar1,param_3);
  puVar2 = (uint *)(uVar1 & 0x3f);
  bVar3 = puVar2 == (uint *)0x0;
  if (bVar3) {
    puVar2 = param_1 + 0x12;
  }
  *param_1 = uVar1 + param_3;
  param_1[1] = param_1[1] + ((int)param_3 >> 0x1f) + (uint)(byte)cVar4;
  if (!bVar3) {
    __n = 0x40U - (int)puVar2;
    if ((int)param_3 <= (int)(0x40U - (int)puVar2)) {
      __n = param_3;
    }
    memcpy((void *)((int)(param_1 + 2) + (int)puVar2),param_2,__n);
    cVar4 = 0x3e < (int)puVar2 + __n;
    if ((int)((int)puVar2 + __n) < 0x40) {
      return;
    }
    puVar2 = param_1 + 0x12;
    param_2 = (void *)((int)param_2 + __n);
    param_3 = param_3 - __n;
    FUN_00023e58(puVar2,param_1 + 2,1);
  }
  uVar1 = param_3 + 0x3f & (int)param_3 >> 0x20;
  if (cVar4 == '\0') {
    uVar1 = param_3;
  }
  FUN_00023e58(puVar2,param_2,(int)uVar1 >> 6);
  if ((param_3 & 0x3f) == 0) {
    return;
  }
  memcpy(param_1 + 2,(void *)((int)param_2 + (param_3 & 0xffffffc0)),param_3 & 0x3f);
  return;
}
