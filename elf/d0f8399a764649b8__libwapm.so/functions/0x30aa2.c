// 功能：实现 WebRtcAecm_ProcessFrame：解析输入并执行相应处理流程；调用 WebRtcAecm_BufferFarFrame、WebRtcAecm_FetchFarFrame、WebRtc_WriteBuffer、WebRtc_available_read、WebRtc_MoveReadPtr，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：WebRtcAecm_ProcessFrame
// 地址：0x30aa2
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
WebRtcAecm_ProcessFrame(int param_1,undefined4 param_2,undefined4 param_3,int param_4,void *param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  undefined1 auStack_2d8 [128];
  undefined1 auStack_258 [128];
  undefined1 auStack_1d8 [136];
  undefined1 auStack_150 [136];
  undefined1 auStack_c8 [164];

  local_2e8 = (void *)0x0;
  WebRtcAecm_BufferFarFrame(param_1,param_2,0x50);
  WebRtcAecm_FetchFarFrame(param_1,auStack_c8,0x50,*(undefined4 *)(param_1 + 8));
  WebRtc_WriteBuffer(*(undefined4 *)(param_1 + 0x14),auStack_c8,0x50);
  WebRtc_WriteBuffer(*(undefined4 *)(param_1 + 0x18),param_3,0x50);
  if (param_4 != 0) {
    WebRtc_WriteBuffer(*(undefined4 *)(param_1 + 0x1c),param_4,0x50);
  }
  while( true ) {
    uVar1 = WebRtc_available_read(*(undefined4 *)(param_1 + 0x14));
    if (uVar1 < 0x40) {
      iVar2 = WebRtc_available_read(*(undefined4 *)(param_1 + 0x20));
      if (iVar2 < 0x50) {
        WebRtc_MoveReadPtr(*(undefined4 *)(param_1 + 0x20),iVar2 + -0x50);
      }
      WebRtc_ReadBuffer(*(undefined4 *)(param_1 + 0x20),&local_2e8,param_5,0x50);
      if (local_2e8 != param_5) {
        memcpy(param_5,local_2e8,0xa0);
      }
      return 0;
    }
    local_2e4 = 0;
    local_2e0 = 0;
    WebRtc_ReadBuffer(*(undefined4 *)(param_1 + 0x14),&local_2e4,auStack_2d8,0x40);
    WebRtc_ReadBuffer(*(undefined4 *)(param_1 + 0x18),&local_2e0,auStack_258,0x40);
    if (param_4 == 0) {
      uVar3 = 0;
    }
    else {
      local_2dc = 0;
      WebRtc_ReadBuffer(*(undefined4 *)(param_1 + 0x1c),&local_2dc,auStack_1d8,0x40);
      uVar3 = local_2dc;
    }
    iVar2 = WebRtcAecm_ProcessBlock(param_1,local_2e4,local_2e0,uVar3,auStack_150);
    if (iVar2 == -1) break;
    WebRtc_WriteBuffer(*(undefined4 *)(param_1 + 0x20),auStack_150,0x40);
  }
  return 0xffffffff;
}
