// 功能：实现 Insert：设置、写入或发送数据；调用 webrtc::Resampler::Insert、FUN_000439a8、realloc、FUN_00043c3c、Push，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Insert
// 地址：0x272ac
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::Resampler::Insert(short*, int) */

undefined4 __thiscall webrtc::Resampler::Insert(Resampler *this,short *param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  int extraout_r1;
  int iVar3;
  undefined4 uVar4;
  short *__ptr;
  int local_2c [2];

  if (*(int *)(this + 0x30) == 0x11) {
    iVar3 = *(int *)(this + 0x28);
    iVar1 = FUN_000439a8(iVar3 * (*(int *)(this + 0x14) + param_2),*(undefined4 *)(this + 0x24));
    if (*(int *)(this + 0x20) < iVar1 + *(int *)(this + 0x18)) {
      iVar3 = iVar3 * 10;
      iVar1 = FUN_000439a8(iVar1 + *(int *)(this + 0x18),iVar3);
      iVar3 = iVar1 * iVar3 + iVar3;
      pvVar2 = realloc(*(void **)(this + 0x10),iVar3 * 2);
      *(int *)(this + 0x20) = iVar3;
      *(void **)(this + 0x10) = pvVar2;
    }
    iVar1 = *(int *)(this + 0x14);
    __ptr = *(short **)(this + 0xc);
    iVar3 = *(int *)(this + 0x24) * 10;
    if ((iVar1 == 0) && (FUN_00043c3c(param_2,iVar3), extraout_r1 == 0)) {
      Push(this,__ptr,param_2,(short *)(*(int *)(this + 0x10) + *(int *)(this + 0x18) * 2),
           *(int *)(this + 0x20) - *(int *)(this + 0x18),local_2c);
      *(int *)(this + 0x18) = *(int *)(this + 0x18) + local_2c[0];
      uVar4 = 0;
    }
    else {
      iVar1 = iVar1 + param_2;
      if (*(int *)(this + 0x1c) < iVar1) {
        iVar1 = FUN_000439a8(iVar1,iVar3);
        iVar1 = iVar1 * iVar3 + iVar3;
        pvVar2 = realloc(__ptr,iVar1 * 2);
        *(int *)(this + 0x1c) = iVar1;
        *(void **)(this + 0xc) = pvVar2;
      }
      uVar4 = 0;
      memcpy((void *)(*(int *)(this + 0xc) + *(int *)(this + 0x14) * 2),param_1,param_2 << 1);
      iVar1 = FUN_000439a8(*(undefined4 *)(this + 0x14),iVar3);
      iVar1 = iVar1 * iVar3;
      Push(this,*(short **)(this + 0xc),iVar1,
           (short *)(*(int *)(this + 0x10) + *(int *)(this + 0x18) * 2),
           *(int *)(this + 0x20) - *(int *)(this + 0x18),local_2c);
      *(int *)(this + 0x18) = *(int *)(this + 0x18) + local_2c[0];
      memmove(*(void **)(this + 0xc),(void *)((int)*(void **)(this + 0xc) + iVar1 * 2),
              (*(int *)(this + 0x14) - iVar1) * 2);
      *(int *)(this + 0x14) = *(int *)(this + 0x14) - iVar1;
    }
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}
