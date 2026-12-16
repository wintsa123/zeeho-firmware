// 功能：内部函数：作为内部辅助例程执行数据处理；调用 XmlPrologStateInit、FUN_00013b30、XmlInitEncoding，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00013b64
// 地址：0x13b64
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void FUN_00013b64(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;

  param_1[0x46] = 0x16e0d;
  XmlPrologStateInit(param_1 + 0x40);
  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = FUN_00013b30(param_1 + 0x68,param_2);
  }
  param_1[0x3a] = uVar1;
  param_1[0x5a] = 0;
  XmlInitEncoding(param_1 + 0x25,param_1 + 0x24,0);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1e] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0x1d] = param_1;
  param_1[6] = param_1[2];
  param_1[7] = param_1[2];
  *(undefined8 *)(param_1 + 0x66) = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  *(undefined2 *)(param_1 + 0x58) = 0;
  param_1[0x5b] = 0;
  param_1[0x5d] = 0;
  param_1[0x60] = 0;
  param_1[0x3c] = 0;
  param_1[0x3f] = 0;
  param_1[0x3d] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  *(undefined2 *)(param_1 + 0x7a) = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  *(undefined1 *)(param_1 + 0x4d) = 1;
  return;
}
