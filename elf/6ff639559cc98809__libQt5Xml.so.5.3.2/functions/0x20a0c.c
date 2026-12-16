// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_000209c4、FUN_0001c950、FUN_0001ca08、FUN_0001ca58，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_00020a0c
// 地址：0x20a0c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_00020a0c(undefined4 param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  void *pvVar2;

  uVar1 = (**(code **)(*param_2 + 0x2c))(param_2);
  switch(uVar1) {
  case 1:
    pvVar2 = operator_new(0x3c);
    FUN_000209c4(pvVar2,param_2,param_3);
    break;
  case 2:
    pvVar2 = operator_new(0x3c);
    FUN_0001c950(pvVar2,param_2,1);
    break;
  case 3:
    pvVar2 = operator_new(0x38);
    FUN_0001ca08(pvVar2,param_2,param_3);
    break;
  case 4:
    pvVar2 = operator_new(0x38);
    FUN_0001ca58(pvVar2,param_2,param_3);
    break;
  case 5:
    pvVar2 = operator_new(0x38);
    FUN_0001cc0c(pvVar2,param_2,0);
    break;
  case 6:
    pvVar2 = operator_new(0x44);
    FUN_0001cb80(pvVar2,param_2,param_3);
    break;
  case 7:
    pvVar2 = operator_new(0x38);
    FUN_0001cc64(pvVar2,param_2,param_3);
    break;
  case 8:
    pvVar2 = operator_new(0x38);
    FUN_0001ca30(pvVar2,param_2,param_3);
    break;
  default:
    return (void *)0x0;
  case 0xb:
    pvVar2 = operator_new(0x38);
    FUN_0001c836(pvVar2,param_2,param_3);
    break;
  case 0xc:
    pvVar2 = operator_new(0x40);
    FUN_0001cad0(pvVar2,param_2,param_3);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = param_1;
  *(byte *)((int)pvVar2 + 0x2c) = *(byte *)((int)pvVar2 + 0x2c) & 0xfd;
  thunk_FUN_00021d8c((int)pvVar2 + 4);
  return pvVar2;
}
