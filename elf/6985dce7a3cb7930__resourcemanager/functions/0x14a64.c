// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000145a8、android::VectorImpl::VectorImpl、FUN_000194b8、FUN_00020bbc、android::String8::String8，使用字符串 "ArbitrationMachine"，并访问全局量 PTR_FUN_00014304_1_0003d780，根据条件分支处理。
// 名称：FUN_00014a64
// 地址：0x14a64
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00014a64(undefined4 *param_1,int *param_2)

{
  int iVar1;
  VectorImpl *pVVar2;
  int *piVar3;
  String8 *this;
  undefined4 *puVar4;
  uint uVar5;
  code *pcVar6;
  undefined4 uVar7;
  int iVar8;
  String8 *pSVar9;
  int local_ac;
  String8 aSStack_a8 [4];
  String8 aSStack_a4 [4];
  undefined4 local_a0;
  undefined1 auStack_9c [12];
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  int local_84;
  int local_80;
  int local_7c;
  undefined **local_78;
  int local_74;
  int local_70;
  undefined **local_64;
  int local_60;
  int local_5c;
  undefined **local_50;
  int local_4c;
  int local_48;
  undefined **local_3c [6];

  FUN_000145a8(auStack_9c,"ArbitrationMachine","arbitrate",1);
  android::VectorImpl::VectorImpl((VectorImpl *)&local_78,4,0);
  local_78 = &PTR_FUN_00014304_1_0003d780;
  android::VectorImpl::VectorImpl((VectorImpl *)&local_64,4,0);
  local_64 = &PTR_FUN_00014304_1_0003d780;
  android::VectorImpl::VectorImpl((VectorImpl *)&local_50,(VectorImpl *)(*param_2 + 0xc));
  local_50 = &PTR_FUN_000141ac_1_0003d704;
  puVar4 = *(undefined4 **)(*param_2 + 4);
  local_90 = *puVar4;
  local_8c = puVar4[1];
  local_88 = puVar4[2];
  FUN_000194b8(&local_ac,*param_1,&local_90);
  if (local_ac == 0) {
    FUN_00020bbc("ArbitrationMachine","releaseArbitrationRight fail,applicant not exist");
LAB_00014c38:
    uVar7 = 0;
    goto LAB_00014c68;
  }
  for (iVar8 = 0; iVar8 != local_48; iVar8 = iVar8 + 1) {
    android::String8::String8((String8 *)local_3c,(String8 *)(local_4c + iVar8 * 4));
    iVar1 = FUN_0001498e(param_1 + 2,(String8 *)local_3c);
    if (iVar1 < 0) {
      FUN_00020bbc("ArbitrationMachine","exceptionsList : %s",local_3c[0]);
      pVVar2 = (VectorImpl *)&local_64;
    }
    else {
      FUN_00020bbc("ArbitrationMachine","realArbitrationList : %s",local_3c[0]);
      pVVar2 = (VectorImpl *)&local_78;
    }
    android::VectorImpl::add(pVVar2);
    android::String8::~String8((String8 *)local_3c);
  }
  iVar8 = 0;
  local_84 = 0;
  local_80 = -1;
  local_7c = -1;
  if (local_70 != 0) {
    pSVar9 = (String8 *)(param_1 + 2);
    do {
      android::String8::String8((String8 *)local_3c,(String8 *)(local_74 + iVar8 * 4));
      iVar1 = FUN_0001498e(pSVar9,(String8 *)local_3c);
      if (-1 < iVar1) {
        iVar1 = FUN_0001498e(pSVar9,(String8 *)local_3c);
        if (iVar1 < 0) {
          __android_log_assert
                    (&DAT_00025447,0,"%s: key not found",
                     "const VALUE& android::KeyedVector<KEY, VALUE>::valueFor(const KEY&) const [with KEY = android::String8; VALUE = resourcemanager::PLMetaData]"
                    );
          this = (String8 *)local_3c;
          do {
            android::String8::~String8(this);
            FUN_00014974(&local_ac);
            FUN_000141ac((VectorImpl *)&local_50);
            FUN_00014304((VectorImpl *)&local_64);
            FUN_00014304((VectorImpl *)&local_78);
            FUN_00014600(auStack_9c);
            __cxa_end_cleanup();
            this = pSVar9;
          } while( true );
        }
        iVar1 = param_1[3] + iVar1 * 0x10;
        if (iVar8 == 0) {
          local_84 = *(int *)(iVar1 + 4);
          local_80 = *(int *)(iVar1 + 8);
          local_7c = *(int *)(iVar1 + 0xc);
        }
        else if (((*(int *)(iVar1 + 0xc) != local_7c) || (*(int *)(iVar1 + 4) != local_84)) ||
                (*(int *)(iVar1 + 8) != local_80)) {
          FUN_00020bbc("ArbitrationMachine","arbitrate fail,involving multiple arbiter,not support")
          ;
          android::String8::~String8((String8 *)local_3c);
          goto LAB_00014c38;
        }
      }
      iVar8 = iVar8 + 1;
      android::String8::~String8((String8 *)local_3c);
    } while (iVar8 != local_70);
  }
  uVar5 = *(uint *)(*param_2 + 8);
  if ((uVar5 & 0xfffffffd) == 0) {
    uVar7 = *(undefined4 *)(local_ac + 0x10);
    for (iVar8 = 0; iVar8 != local_5c; iVar8 = iVar8 + 1) {
      android::String8::String8((String8 *)local_3c,(String8 *)(local_60 + iVar8 * 4));
      iVar1 = (*(code *)**(undefined4 **)*param_2)((undefined4 *)*param_2,(String8 *)local_3c);
      if (iVar1 == 0) {
        FUN_00020bbc("ArbitrationMachine","arbitrate fail,exceptionsResources fail, name : %s",
                     local_3c[0]);
        android::String8::~String8((String8 *)local_3c);
        uVar7 = 0;
        goto LAB_00014c68;
      }
      android::String8::~String8((String8 *)local_3c);
    }
    if (local_84 != 0) {
      android::VectorImpl::VectorImpl((VectorImpl *)local_3c,8,0);
      local_3c[0] = &PTR_FUN_00014340_1_0003d828;
      for (iVar8 = 0; iVar8 != local_70; iVar8 = iVar8 + 1) {
        android::String8::String8(aSStack_a8,(String8 *)(local_74 + iVar8 * 4));
        android::String8::String8(aSStack_a4,aSStack_a8);
        local_a0 = uVar7;
        android::VectorImpl::add((VectorImpl *)local_3c);
        android::String8::~String8(aSStack_a4);
        android::String8::~String8(aSStack_a8);
      }
      if (*(int *)(*param_2 + 8) == 0) {
        piVar3 = (int *)param_1[1];
        pcVar6 = *(code **)*piVar3;
LAB_00014d06:
        uVar7 = (*pcVar6)(piVar3,&local_84,(VectorImpl *)local_3c);
      }
      else {
        if (*(int *)(*param_2 + 8) == 2) {
          piVar3 = (int *)param_1[1];
          pcVar6 = *(code **)(*piVar3 + 8);
          goto LAB_00014d06;
        }
        uVar7 = 0;
      }
      FUN_00014340((VectorImpl *)local_3c);
      goto LAB_00014c68;
    }
    FUN_00020bbc("ArbitrationMachine","arbiterMeta is empty");
  }
  else if (local_70 != 0) {
    if (uVar5 == 1) {
      piVar3 = (int *)param_1[1];
      pcVar6 = *(code **)(*piVar3 + 4);
    }
    else {
      if (uVar5 != 3) goto LAB_00014c38;
      piVar3 = (int *)param_1[1];
      pcVar6 = *(code **)(*piVar3 + 0xc);
    }
    uVar7 = (*pcVar6)(piVar3,&local_84,(VectorImpl *)&local_78);
    goto LAB_00014c68;
  }
  uVar7 = 1;
LAB_00014c68:
  FUN_00014974(&local_ac);
  FUN_000141ac((VectorImpl *)&local_50);
  FUN_00014304((VectorImpl *)&local_64);
  FUN_00014304((VectorImpl *)&local_78);
  FUN_00014600(auStack_9c);
  return uVar7;
}
