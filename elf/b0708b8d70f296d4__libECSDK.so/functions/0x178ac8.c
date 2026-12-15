// 功能：实现 _M_push_back_aux<Json::OurReader::ErrorInfo_const&>：设置、写入或发送数据；调用 _M_push_back_aux<Json::OurReader::ErrorInfo const&>、_M_reallocate_map、operator_new、FUN_001722a0，根据条件分支处理，读写参数对象字段。
// 名称：_M_push_back_aux<Json::OurReader::ErrorInfo_const&>
// 地址：0x178ac8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* void std::deque<Json::OurReader::ErrorInfo, std::allocator<Json::OurReader::ErrorInfo>
   >::_M_push_back_aux<Json::OurReader::ErrorInfo const&>(Json::OurReader::ErrorInfo const&) */

void __thiscall
std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::
_M_push_back_aux<Json::OurReader::ErrorInfo_const&>
          (deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>> *this,
          ErrorInfo *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;

  iVar5 = *(int *)(this + 0x24);
  if ((uint)(*(int *)(this + 4) - (iVar5 - *(int *)this >> 2)) < 2) {
    _M_reallocate_map(this,1,false);
    iVar5 = *(int *)(this + 0x24);
  }
  pvVar1 = operator_new(0x1e0);
  *(void **)(iVar5 + 4) = pvVar1;
  puVar6 = *(undefined4 **)(this + 0x18);
  if (puVar6 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)param_1;
    uVar3 = *(undefined4 *)(param_1 + 4);
    uVar4 = *(undefined4 *)(param_1 + 8);
    puVar6[3] = puVar6 + 5;
    *puVar6 = uVar2;
    puVar6[1] = uVar3;
    puVar6[2] = uVar4;
    FUN_001722a0(puVar6 + 3,*(int *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc));
    puVar6[9] = *(undefined4 *)(param_1 + 0x24);
  }
  iVar5 = *(int *)(*(int *)(this + 0x24) + 4);
  *(int *)(this + 0x24) = *(int *)(this + 0x24) + 4;
  *(int *)(this + 0x18) = iVar5;
  *(int *)(this + 0x1c) = iVar5;
  *(int *)(this + 0x20) = iVar5 + 0x1e0;
  return;
}
