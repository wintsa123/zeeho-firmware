// 功能：实现 xmlTextWriterWriteDTDEntity：设置、写入或发送数据；调用 xmlTextWriterWriteDTDExternalEntity、xmlTextWriterWriteDTDInternalEntity，操作全局量 LAB_000bbd2e，根据条件分支处理。
// 名称：xmlTextWriterWriteDTDEntity
// 地址：0xbbd08
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
xmlTextWriterWriteDTDEntity
          (undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6,
          int param_7)

{
  undefined4 uVar1;

  if (param_7 == 0 && param_4 == 0) {
    if ((param_5 != 0) && (param_2 == 0 || param_6 == 0)) {
LAB_000bbd2e:
      uVar1 = xmlTextWriterWriteDTDExternalEntity(param_1,param_2,param_3);
      return uVar1;
    }
  }
  else if (param_2 == 0 || param_6 == 0) {
    if (param_4 == 0 && param_5 == 0) {
      uVar1 = xmlTextWriterWriteDTDInternalEntity();
      return uVar1;
    }
    goto LAB_000bbd2e;
  }
  return 0xffffffff;
}
