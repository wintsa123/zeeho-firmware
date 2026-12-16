// 功能：实现 WebRtcSpl_ResetResample48khzTo8khz：清理、释放相关资源或注销对象；调用 memset，读写参数对象字段。
// 名称：WebRtcSpl_ResetResample48khzTo8khz
// 地址：0x28dee
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_ResetResample48khzTo8khz(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar1 = 0;
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *param_1 = 0;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  param_1[4] = 0;
  param_1[5] = uVar2;
  param_1[6] = uVar3;
  param_1[7] = uVar4;
  memset(param_1 + 8,0,0x40);
  param_1[0x18] = uVar1;
  param_1[0x19] = uVar2;
  param_1[0x1a] = uVar3;
  param_1[0x1b] = uVar4;
  param_1[0x1c] = uVar1;
  param_1[0x1d] = uVar2;
  param_1[0x1e] = uVar3;
  param_1[0x1f] = uVar4;
  param_1[0x20] = uVar1;
  param_1[0x21] = uVar2;
  param_1[0x22] = uVar3;
  param_1[0x23] = uVar4;
  param_1[0x24] = uVar1;
  param_1[0x25] = uVar2;
  param_1[0x26] = uVar3;
  param_1[0x27] = uVar4;
  return;
}
