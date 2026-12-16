// 功能：实现 _lzo1b_do_compress：转换、编码或序列化数据；调用 _lzo1b_store_run，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_lzo1b_do_compress
// 地址：0x15d14
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

int _lzo1b_do_compress(undefined4 param_1,uint param_2,undefined1 *param_3,uint *param_4,
                      undefined4 param_5,code *param_6)

{
  int iVar1;
  undefined1 *puVar2;

  if (param_2 == 0) {
    *param_4 = 0;
    puVar2 = param_3;
  }
  else if (param_2 < 0xb) {
    puVar2 = (undefined1 *)_lzo1b_store_run(param_3,param_1,param_2);
    *param_4 = (int)puVar2 - (int)param_3;
    if ((uint)((int)puVar2 - (int)param_3) <= param_2) {
      return -1;
    }
  }
  else {
    iVar1 = (*param_6)();
    if (iVar1 != 0) {
      return iVar1;
    }
    puVar2 = param_3 + *param_4;
  }
  puVar2[1] = 0;
  *puVar2 = 0x21;
  puVar2[2] = 0;
  *param_4 = *param_4 + 3;
  return 0;
}
