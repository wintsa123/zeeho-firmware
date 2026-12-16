// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<AlibabaCloud::OSS::DeletedObject,AlibabaCloud::OSS::DeletedObject>
// 地址：0x1e47b6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<AlibabaCloud::OSS::DeletedObject,
   AlibabaCloud::OSS::DeletedObject>(AlibabaCloud::OSS::DeletedObject*,
   AlibabaCloud::OSS::DeletedObject&&) */

void std::_Construct<AlibabaCloud::OSS::DeletedObject,AlibabaCloud::OSS::DeletedObject>
               (DeletedObject *param_1,DeletedObject *param_2)

{
  DeletedObject *pDVar1;
  DeletedObject *this;

  pDVar1 = forward<AlibabaCloud::OSS::DeletedObject>((type *)param_2);
  this = operator_new(0x4c,param_1);
  AlibabaCloud::OSS::DeletedObject::DeletedObject(this,pDVar1);
  return;
}
