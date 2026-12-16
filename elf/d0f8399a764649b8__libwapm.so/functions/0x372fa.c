// 功能：实现 WebRtc_WriteBuffer：设置、写入或发送数据；调用 WebRtc_available_write、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：WebRtc_WriteBuffer
// 地址：0x372fa
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

uint WebRtc_WriteBuffer(int param_1,void *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  if (param_1 == 0) {
    param_3 = 0;
  }
  else if (param_2 == (void *)0x0) {
    param_3 = 0;
  }
  else {
    uVar1 = WebRtc_available_write();
    iVar3 = *(int *)(param_1 + 4);
    iVar4 = *(int *)(param_1 + 8);
    uVar2 = iVar4 - iVar3;
    if (uVar1 <= param_3) {
      param_3 = uVar1;
    }
    if (uVar2 < param_3) {
      memcpy((void *)(*(int *)(param_1 + 0xc) * iVar3 + *(int *)(param_1 + 0x14)),param_2,
             *(int *)(param_1 + 0xc) * uVar2);
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 0x10) = 1;
      uVar1 = (iVar3 - iVar4) + param_3;
    }
    else {
      uVar1 = param_3;
    }
    iVar3 = *(int *)(param_1 + 0xc);
    memcpy((void *)(*(int *)(param_1 + 4) * iVar3 + *(int *)(param_1 + 0x14)),
           (void *)(iVar3 * (param_3 - uVar1) + (int)param_2),uVar1 * iVar3);
    *(uint *)(param_1 + 4) = uVar1 + *(int *)(param_1 + 4);
  }
  return param_3;
}
