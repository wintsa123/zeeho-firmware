// 功能：VideoIn：读取 ReverseFrontMirror。
// 名称：getReverseFrontMirror
// 地址：0x1c620
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::VideoIn::getReverseFrontMirror() */

bool videoin::VideoIn::getReverseFrontMirror(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined2 local_1c [2];
  int local_18;
  undefined4 local_10;
  int local_c;

  local_1c[0] = 0x2005;
  local_10 = 2;
  local_c = -1;
  local_18 = 0;
  iVar3 = IPC_FunctionCall(0xf,local_1c);
  iVar2 = local_c;
  bVar1 = local_18 == 0;
  if (!bVar1 || iVar3 != 0) {
    __android_log_print(6,"VideoInImpl","[%s:%d] Remote error: 0x%x / 0x%x\n",
                        "getReverseFrontMirror",0x38f,iVar3,local_18);
  }
  return (bVar1 && iVar3 == 0) && iVar2 == 1;
}
