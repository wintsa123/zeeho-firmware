// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 _rtw_memcpy、_rtw_memset、FUN_00065668，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00065842
// 地址：0x65842
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_00065842(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;

  if (param_2 == 0xc) {
    _rtw_memcpy(param_4,param_1,0xc);
    _rtw_memset(param_4 + 0xc,0,4);
    *(undefined1 *)(param_4 + 0xf) = 1;
  }
  else {
    _rtw_memset(param_4,0,0x10);
    FUN_00065668(param_3,param_1,param_2,param_4);
    local_28 = 0;
    local_27 = 0;
    local_26 = 0;
    local_25 = 0;
    local_24 = 0;
    local_23 = 0;
    local_22 = 0;
    local_21 = 0;
    local_20 = 0;
    local_1f = 0;
    local_1e = 0;
    local_1d = 0;
    local_1c = (undefined1)((param_2 & 0x1fffffff) >> 0x15);
    local_1b = (undefined1)((param_2 & 0x1fffffff) >> 0xd);
    local_1a = (undefined1)((param_2 & 0x1fffffff) >> 5);
    local_19 = (undefined1)(param_2 << 3);
    FUN_00065668(param_3,&local_28,0x10,param_4);
  }
  return;
}
