// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00042fc2
// 地址：0x42fc2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00042fc2(int param_1,undefined4 *param_2)

{
  void *__src;

  if (param_1 != 0) {
    if (param_2 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x3f0) = 0;
      *(undefined4 *)(param_1 + 0x3f4) = 0;
      *(undefined4 *)(param_1 + 0x3f8) = 0;
      *(undefined4 *)(param_1 + 0x3fc) = 0;
      *(undefined4 *)(param_1 + 0x400) = 0;
      *(undefined4 *)(param_1 + 0x424) = 0;
      *(undefined4 *)(param_1 + 0x428) = 0;
      *(undefined4 *)(param_1 + 0x430) = 0;
      *(undefined4 *)(param_1 + 0x434) = 0;
      *(undefined4 *)(param_1 + 0x438) = 0;
      *(undefined4 *)(param_1 + 0x43c) = 0;
      *(undefined1 *)(param_1 + 0x44c) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x3f0) = *param_2;
      *(undefined4 *)(param_1 + 0x3f4) = param_2[1];
      *(undefined4 *)(param_1 + 0x3f8) = param_2[2];
      *(undefined4 *)(param_1 + 0x3fc) = param_2[3];
      __src = (void *)param_2[5];
      *(undefined4 *)(param_1 + 0x400) = param_2[4];
      if (__src == (void *)0x0) {
        *(undefined4 *)(param_1 + 0x424) = 0;
      }
      else {
        memcpy((void *)(param_1 + 0x404),__src,param_2[6]);
        *(undefined4 *)(param_1 + 0x424) = param_2[6];
      }
      *(undefined4 *)(param_1 + 0x428) = param_2[7];
      *(undefined4 *)(param_1 + 0x430) = param_2[9];
      *(undefined4 *)(param_1 + 0x434) = param_2[10];
      *(undefined4 *)(param_1 + 0x438) = param_2[0xb];
      *(undefined1 *)(param_1 + 0x44c) = *(undefined1 *)(param_2 + 0xe);
      *(undefined4 *)(param_1 + 0x43c) = param_2[0xd];
    }
  }
  return;
}
