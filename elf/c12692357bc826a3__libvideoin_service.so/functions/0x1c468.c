// 功能：VideoIn：读取 RALBufferCount。
// 名称：getRALBufferCount
// 地址：0x1c468
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::VideoIn::getRALBufferCount() */

undefined4 videoin::VideoIn::getRALBufferCount(void)

{
  int iVar1;
  undefined2 local_14 [2];
  undefined4 local_10;

  local_14[0] = 0x3002;
  local_10 = 0;
  iVar1 = IPC_FunctionCall(0xf,local_14,0xc);
  if (iVar1 != 0) {
    __android_log_print(6,"VideoInImpl","[%s:%d] Remote error: 0x%x / 0x%x\n","getRALBufferCount",
                        0x2b2,iVar1,local_10);
    local_10 = 0xffffffff;
  }
  return local_10;
}
