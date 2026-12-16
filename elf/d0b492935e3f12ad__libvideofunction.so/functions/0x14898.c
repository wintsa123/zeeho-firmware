// 功能：实现 decodeFrame：解析输入并执行相应处理流程；调用 video::VideoDecoder::decodeFrame、hwmem_cache_clean、EIPC_FunctionCall、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：decodeFrame
// 地址：0x14898
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoDecoder::decodeFrame(video::InputStreamInfo_s*, video::OutputFrameInfo_s*) */

undefined4 __thiscall
video::VideoDecoder::decodeFrame
          (VideoDecoder *this,InputStreamInfo_s *param_1,OutputFrameInfo_s *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  InputStreamInfo_s *pIVar4;
  InputStreamInfo_s *pIVar5;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 auStack_160 [12];
  undefined1 auStack_130 [284];
  OutputFrameInfo_s *local_14;

  if ((*(int *)(this + 8) != 0) && (*(int *)param_1 == 0)) {
    local_14 = param_2;
    hwmem_cache_clean(*(void **)(*(int *)(this + 8) + 4),*(uint *)(param_1 + 4));
    param_2 = local_14;
  }
  uStack_170 = 0x100c;
  uStack_16c = 0xff;
  uStack_168 = *(undefined4 *)(*(int *)(this + 4) + 0x18);
  puVar3 = auStack_160;
  uStack_164 = 0x158;
  pIVar4 = param_1;
  do {
    pIVar5 = pIVar4 + 8;
    uVar2 = *(undefined4 *)(pIVar4 + 4);
    *puVar3 = *(undefined4 *)pIVar4;
    puVar3[1] = uVar2;
    puVar3 = puVar3 + 2;
    pIVar4 = pIVar5;
  } while (pIVar5 != param_1 + 0x30);
  iVar1 = EIPC_FunctionCall(8,&uStack_170,0x158);
  if (iVar1 < 0) {
    uStack_16c = 0xffffffff;
  }
  else {
    memcpy(param_2,auStack_130,0x118);
  }
  return uStack_16c;
}
