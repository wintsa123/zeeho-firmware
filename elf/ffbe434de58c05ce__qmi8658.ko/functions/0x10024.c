// 功能：实现 qmi8658_read_reg：查询、读取或获取所需数据；调用 mutex_lock、i2c_smbus_read_byte_data、mutex_unlock、i2c_smbus_read_i2c_block_data，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：qmi8658_read_reg
// 地址：0x10024
// 组件：qmi8658.ko
// 反编译器：Ghidra 12.2

uint qmi8658_read_reg(undefined4 param_1,undefined1 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;

  mutex_lock(_LANCHOR1 + 0x1b4);
  if (param_3 == 1) {
    uVar2 = i2c_smbus_read_byte_data(*(undefined4 *)(_LANCHOR1 + 4),param_1);
    iVar1 = _LANCHOR1;
    *param_2 = uVar2;
    mutex_unlock(iVar1 + 0x1b4);
    return 0;
  }
  uVar3 = i2c_smbus_read_i2c_block_data
                    (*(undefined4 *)(_LANCHOR1 + 4),param_1,param_3,param_2,param_4);
  mutex_unlock(_LANCHOR1 + 0x1b4);
  return uVar3 & (int)uVar3 >> 0x1f;
}
