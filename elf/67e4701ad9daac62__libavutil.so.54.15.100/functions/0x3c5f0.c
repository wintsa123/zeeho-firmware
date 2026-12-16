// 功能：实现 av_sha512_update：设置、写入或发送数据；调用 CARRY4、memcpy、FUN_000318b0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_sha512_update
// 地址：0x3c5f0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_sha512_update(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  uint uVar2;
  size_t __n;
  uint uVar3;

  uVar2 = *(uint *)(param_1 + 8);
  uVar3 = uVar2 & 0x7f;
  *(uint *)(param_1 + 8) = uVar2 + param_3;
  *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar2,param_3);
  if (uVar3 + param_3 < 0x80) {
    iVar1 = uVar3 + 0x10;
  }
  else {
    __n = 0x80 - uVar3;
    memcpy((void *)(uVar3 + 0x10 + param_1),param_2,__n);
    FUN_000318b0(param_1 + 0x90,param_1 + 0x10);
    if (0xff - uVar3 < param_3) {
      do {
        FUN_000318b0(param_1 + 0x90,(int)param_2 + __n);
        uVar2 = __n + 0xff;
        __n = __n + 0x80;
      } while (uVar2 < param_3);
      param_2 = (void *)((int)param_2 + __n);
      param_3 = param_3 - __n;
      iVar1 = 0x10;
    }
    else {
      param_2 = (void *)((int)param_2 + __n);
      param_3 = param_3 + (uVar3 - 0x80);
      iVar1 = 0x10;
    }
  }
  memcpy((void *)(iVar1 + param_1),param_2,param_3);
  return;
}
