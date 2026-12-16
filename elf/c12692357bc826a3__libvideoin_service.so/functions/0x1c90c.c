// 功能：VideoIn：读取 RALHandle。
// 名称：getRALHandle
// 地址：0x1c90c
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::VideoIn::getRALHandle(videoin::SP_RALHandle_t*, unsigned int) */

undefined4 __thiscall
videoin::VideoIn::getRALHandle(VideoIn *this,SP_RALHandle_t *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_30;
  int iStack_2c;
  undefined4 uStack_28;
  uint local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;

  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_20 = 0;
  local_18 = 0;
  local_30 = 0x3000;
  local_10 = 0;
  iStack_2c = 0;
  local_24 = param_2;
  uStack_14 = uStack_1c;
  uStack_c = uStack_1c;
  iVar1 = IPC_FunctionCall(0xf,&local_30,0x28);
  if (iVar1 == 0 && iStack_2c == 0) {
    *(uint *)(param_1 + 8) = local_24;
    *(undefined4 *)(param_1 + 0xc) = local_20;
    *(undefined4 *)param_1 = uStack_1c;
    *(undefined4 *)(param_1 + 4) = local_18;
    *(undefined4 *)(param_1 + 0x10) = uStack_14;
    *(undefined4 *)(param_1 + 0x14) = local_10;
    *(undefined4 *)(param_1 + 0x18) = uStack_c;
    uVar2 = 0;
  }
  else {
    __android_log_print(6,"VideoInImpl","[%s:%d] Remote error: 0x%x / 0x%x\n","getRALHandle",0x2c7,
                        iVar1,iStack_2c);
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}
