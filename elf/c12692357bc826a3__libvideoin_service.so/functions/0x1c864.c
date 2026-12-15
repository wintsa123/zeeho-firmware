// 功能：实现 takeSnapshot：处理相关业务逻辑；调用 videoin::VideoIn::takeSnapshot、__android_log_print、IPC_FunctionCall，使用字符串 "VideoInImpl"，根据条件分支处理，读写参数对象字段。
// 名称：takeSnapshot
// 地址：0x1c864
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::VideoIn::takeSnapshot(videoin::SP_SnapshotInfo_t*) */

undefined4 __thiscall videoin::VideoIn::takeSnapshot(VideoIn *this,SP_SnapshotInfo_t *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;

  if (this[0x1c] == (VideoIn)0x0) {
    __android_log_print(6,"VideoInImpl","[%s %d] Video stream not be turn on.\n","takeSnapshot",
                        0x249);
    uVar1 = 0xfffffffd;
  }
  else {
    uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_28 = 0x2006;
    local_18 = 0;
    iStack_24 = 0;
    local_10 = 0;
    uStack_c = uStack_14;
    iVar2 = IPC_FunctionCall(0xf,&local_28,0x20);
    if (iVar2 == 0 && iStack_24 == 0) {
      *(undefined4 *)param_1 = local_1c;
      *(undefined4 *)(param_1 + 4) = local_18;
      *(undefined4 *)(param_1 + 8) = uStack_14;
      *(undefined4 *)(param_1 + 0xc) = local_10;
      *(undefined4 *)(param_1 + 0x10) = uStack_c;
      uVar1 = 0;
    }
    else {
      __android_log_print(6,"VideoInImpl","[%s:%d] Remote error: 0x%x / 0x%x\n","takeSnapshot",0x255
                          ,iVar2,iStack_24);
      uVar1 = 0xfffffffb;
    }
  }
  return uVar1;
}
