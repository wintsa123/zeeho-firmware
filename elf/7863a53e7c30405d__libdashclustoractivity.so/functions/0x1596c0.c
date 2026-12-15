// 功能：在调用方提供的存储中构造 Qt 元类型实例。
// 名称：Construct
// 地址：0x1596c0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiStaInfo, true>::Construct(void*, void
   const*) */

void * QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiStaInfo,true>::Construct
                 (void *param_1,void *param_2)

{
  if (param_2 == (void *)0x0) {
    *(undefined4 **)param_1 = &QArrayData::shared_null;
    *(undefined4 **)((int)param_1 + 8) = &QArrayData::shared_null;
    *(undefined4 **)((int)param_1 + 0xc) = &QArrayData::shared_null;
    *(undefined4 **)((int)param_1 + 0x1c) = &QArrayData::shared_null;
    *(undefined4 **)((int)param_1 + 0x10) = &QListData::shared_null;
    *(undefined4 **)((int)param_1 + 0x14) = &QArrayData::shared_null;
  }
  else {
    WifiControl::WifiStaInfo::WifiStaInfo(param_1,param_2);
  }
  return param_1;
}
