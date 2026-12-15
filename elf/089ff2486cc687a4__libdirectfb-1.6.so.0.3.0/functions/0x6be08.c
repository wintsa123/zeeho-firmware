// 功能：实现 DataBufferDispatch__Dispatch：解析输入并执行相应处理流程；调用 DirectFB::DataBufferDispatch__Dispatch、Core_PushIdentity、IDataBuffer_Real::Flush、IDataBuffer_Real::Finish、IDataBuffer_Real::SeekTo，操作全局量 PTR_Flush_000bde34、LAB_0006be9e，按多分支选择处理路径，读写参数对象字段。
// 名称：DataBufferDispatch__Dispatch
// 地址：0x6be08
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::DataBufferDispatch__Dispatch(_IDirectFBDataBuffer*, unsigned long, int, void*, unsigned
   int, void*, unsigned int, unsigned int*) */

undefined4
DirectFB::DataBufferDispatch__Dispatch
          (_IDirectFBDataBuffer *param_1,ulong param_2,int param_3,void *param_4,uint param_5,
          void *param_6,uint param_7,uint *param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined **local_2c;
  undefined4 local_28;
  _IDirectFBDataBuffer *local_24;

  Core_PushIdentity(param_2);
  local_28 = core_dfb;
  local_2c = &PTR_Flush_000bde34;
  local_24 = param_1;
  switch(param_3) {
  case 1:
    uVar2 = 0;
    uVar1 = IDataBuffer_Real::Flush((IDataBuffer_Real *)&local_2c);
    *(undefined4 *)param_6 = uVar1;
    *param_8 = 4;
    break;
  case 2:
    uVar2 = 0;
    uVar1 = IDataBuffer_Real::Finish((IDataBuffer_Real *)&local_2c);
    *(undefined4 *)param_6 = uVar1;
    *param_8 = 4;
    break;
  case 3:
    uVar2 = IDataBuffer_Real::SeekTo(CONCAT44(core_dfb,&local_2c));
    goto LAB_0006be9e;
  case 4:
    uVar2 = IDataBuffer_Real::GetPosition
                      ((IDataBuffer_Real *)&local_2c,(ulonglong *)((int)param_6 + 8));
    goto LAB_0006bebe;
  case 5:
    uVar2 = IDataBuffer_Real::GetLength
                      ((IDataBuffer_Real *)&local_2c,(ulonglong *)((int)param_6 + 8));
LAB_0006bebe:
    *(undefined4 *)param_6 = uVar2;
    *param_8 = 0x10;
    Core_PopIdentity();
    return 0;
  case 6:
    uVar2 = IDataBuffer_Real::WaitForData(CONCAT44(core_dfb,&local_2c));
LAB_0006be9e:
    *(undefined4 *)param_6 = uVar2;
    *param_8 = 4;
    Core_PopIdentity();
    return 0;
  case 7:
    uVar2 = 0;
    uVar1 = IDataBuffer_Real::WaitForDataWithTimeout
                      (CONCAT44(core_dfb,&local_2c),*(ulonglong *)param_4);
    *(undefined4 *)param_6 = uVar1;
    *param_8 = 4;
    break;
  case 8:
    uVar1 = IDataBuffer_Real::GetData((uint)&local_2c,*(uchar **)param_4,(uint *)((int)param_6 + 8))
    ;
    uVar2 = 0;
    *(undefined4 *)param_6 = uVar1;
    *param_8 = *(int *)((int)param_6 + 4) + 8;
    break;
  case 9:
    uVar2 = 0;
    uVar1 = IDataBuffer_Real::PeekData
                      ((uint)&local_2c,*(longlong *)((int)param_4 + 8),(uchar *)((int)param_6 + 8),
                       (uint *)((int)param_6 + 4));
    *(undefined4 *)param_6 = uVar1;
    *param_8 = *(int *)((int)param_6 + 4) + 8;
    break;
  case 10:
    uVar2 = 0;
    uVar1 = IDataBuffer_Real::HasData((IDataBuffer_Real *)&local_2c);
    *(undefined4 *)param_6 = uVar1;
    *param_8 = 4;
    break;
  case 0xb:
    uVar2 = 0;
    uVar1 = IDataBuffer_Real::PutData((uchar *)&local_2c,(int)param_4 + 4);
    *(undefined4 *)param_6 = uVar1;
    *param_8 = 4;
    break;
  default:
    uVar2 = 0x192fa3c4;
  }
  Core_PopIdentity();
  return uVar2;
}
