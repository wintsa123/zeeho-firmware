// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::VectorImpl::VectorImpl、FUN_000169d4、android::String8::String8、strcmp、android::String8::~String8，操作全局量 PTR_FUN_000169d4_1_0003dd08、LAB_00016d42，根据条件分支处理，包含循环遍历。
// 名称：FUN_00016c58
// 地址：0x16c58
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00016c58(SortedVectorImpl *param_1,VectorImpl *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined **local_50;
  int local_4c;
  int local_48;
  undefined **local_3c [6];

  iVar2 = *(int *)(param_1 + 0x30);
  android::VectorImpl::VectorImpl((VectorImpl *)&local_50,param_2 + 0x28);
  iVar5 = 0;
  local_50 = &PTR_FUN_000169d4_1_0003dd08;
  do {
    iVar1 = local_48;
    if (iVar5 == iVar2) {
      uVar4 = 0;
LAB_00016d42:
      FUN_000169d4((VectorImpl *)&local_50);
      return uVar4;
    }
    for (iVar6 = 0; iVar6 != iVar1; iVar6 = iVar6 + 1) {
      iVar3 = *(int *)(param_1 + 0x2c);
      android::String8::String8((String8 *)local_3c,(String8 *)(iVar6 * 0x18 + local_4c));
      iVar3 = strcmp(*(char **)(iVar3 + iVar5 * 0x18),(char *)local_3c[0]);
      android::String8::~String8((String8 *)local_3c);
      if (iVar3 == 0) {
        android::VectorImpl::VectorImpl((VectorImpl *)local_3c,param_2);
        local_3c[0] = &PTR_FUN_00016998_1_0003dcb0;
        android::SortedVectorImpl::merge(param_1);
        FUN_00016998((String8 *)local_3c);
        android::VectorImpl::VectorImpl((VectorImpl *)local_3c,param_2 + 0x28);
        local_3c[0] = &PTR_FUN_000169d4_1_0003dd08;
        android::SortedVectorImpl::merge(param_1 + 0x28);
        FUN_000169d4((String8 *)local_3c);
        if (*(int *)(param_1 + 0x1c) == 0) {
          android::VectorImpl::VectorImpl((VectorImpl *)local_3c,param_2 + 0x14);
          local_3c[0] = &PTR_FUN_00016a10_1_0003dcdc;
          android::SortedVectorImpl::operator=(param_1 + 0x14,(SortedVectorImpl *)local_3c);
        }
        else {
          android::VectorImpl::VectorImpl((VectorImpl *)local_3c,param_2 + 0x14);
          local_3c[0] = &PTR_FUN_00016a10_1_0003dcdc;
          android::SortedVectorImpl::merge(param_1 + 0x14);
        }
        uVar4 = 1;
        FUN_00016a10((String8 *)local_3c);
        goto LAB_00016d42;
      }
    }
    iVar5 = iVar5 + 1;
  } while( true );
}
