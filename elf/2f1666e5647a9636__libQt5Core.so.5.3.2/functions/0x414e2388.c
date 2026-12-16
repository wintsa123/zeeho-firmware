// 功能：实现 deallocate：处理相关业务逻辑；调用 QArrayData::deallocate、free，操作全局量 DAT_415e07f8，根据条件分支处理，返回处理结果。
// 名称：deallocate
// 地址：0x414e2388
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QArrayData::deallocate(QArrayData*, unsigned int, unsigned int) */

void QArrayData::deallocate(QArrayData *param_1,uint param_2,uint param_3)

{
  if (param_1 == (QArrayData *)&DAT_415e07f8) {
    return;
  }
  free(param_1);
  return;
}
