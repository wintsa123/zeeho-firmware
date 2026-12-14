// 功能：实现 SetScreenPosition：设置、写入或发送数据；调用 DirectFB::ILayerContext_Real::SetScreenPosition，操作全局量 LAB_00030ee4，读写参数对象字段，返回处理结果。
// 名称：SetScreenPosition
// 地址：0x3eb80
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayerContext_Real::SetScreenPosition(DFBPoint const*) */

void __thiscall
DirectFB::ILayerContext_Real::SetScreenPosition(ILayerContext_Real *this,DFBPoint *param_1)

{
  (*(code *)&LAB_00030ee4)
            (*(undefined4 *)(this + 8),*(undefined4 *)param_1,*(undefined4 *)(param_1 + 4));
  return;
}
