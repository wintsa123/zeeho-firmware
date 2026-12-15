// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::VectorImpl::VectorImpl、android::SortedVectorImpl::SortedVectorImpl、fopen64、FUN_00020c10、mxmlLoadFile，使用字符串 "ResourceConfigParser"，并访问全局量 PTR_FUN_00016a88_1_0003dd34，根据条件分支处理。
// 名称：FUN_000171b4
// 地址：0x171b4
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

VectorImpl * FUN_000171b4(VectorImpl *param_1,undefined4 *param_2)

{
  String8 *pSVar1;
  VectorImpl *pVVar2;
  char *pcVar3;
  FILE *__stream;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  String8 *pSVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  undefined4 local_190;
  uint *local_18c;
  undefined *local_188;
  int *local_184;
  char *local_180;
  uint *local_17c;
  VectorImpl *local_178;
  String8 *local_174;
  VectorImpl *local_170;
  SortedVectorImpl *local_16c;
  String8 aSStack_168 [4];
  String8 aSStack_164 [4];
  SortedVectorImpl local_160 [20];
  String8 *local_14c;
  int local_148;
  uint local_144;
  SortedVectorImpl aSStack_138 [4];
  String8 *local_134;
  int local_130;
  SortedVectorImpl aSStack_124 [20];
  String8 aSStack_110 [20];
  String8 aSStack_fc [4];
  SortedVectorImpl aSStack_f8 [20];
  SortedVectorImpl aSStack_e4 [20];
  int local_d0;
  int local_cc;
  char *local_c8;
  uint local_a0;
  String8 aSStack_9c [4];
  undefined1 auStack_98 [20];
  undefined1 auStack_84 [32];
  uint local_64 [2];
  int aiStack_5c [3];
  undefined1 auStack_50 [20];
  undefined1 auStack_3c [24];

  local_170 = param_1;
  android::VectorImpl::VectorImpl(param_1,4,0);
  local_178 = local_170 + 0x14;
  *(undefined ***)local_170 = &PTR_FUN_00016a88_1_0003dd34;
  android::VectorImpl::VectorImpl(local_178,0x3c,0);
  local_174 = (String8 *)&DAT_0003dd54;
  *(undefined ***)(local_170 + 0x14) = &PTR_FUN_00016ac4_1_0003dd5c;
  local_16c = local_160;
  android::SortedVectorImpl::SortedVectorImpl(local_16c,0x34,0);
  pcVar3 = (char *)*param_2;
  *(undefined ***)local_16c = &PTR_FUN_00016a4c_1_0003dd84;
  __stream = fopen64(pcVar3,"r");
  if (__stream == (FILE *)0x0) {
    FUN_00020c10("ResourceConfigParser","invaild xml file : open fail :%s",*param_2);
  }
  else {
    iVar4 = mxmlLoadFile(0,__stream);
    if (iVar4 == 0) {
      uVar7 = *param_2;
      pcVar3 = "invaild xml file : parse fail :%s";
    }
    else {
      iVar5 = mxmlFindElement(iVar4,iVar4,"Resources");
      if (iVar5 != 0) {
        iVar5 = mxmlFindElement(iVar4,iVar4,"Resource");
        local_184 = (int *)&DAT_00025e28;
        local_188 = &DAT_00025e28;
        for (; iVar5 != 0; iVar5 = mxmlFindElement(iVar5,iVar4,"Resource")) {
          pcVar3 = (char *)mxmlElementGetAttr(iVar5,local_184);
          if (pcVar3 != (char *)0x0) {
            android::String8::String8((String8 *)&local_d0,pcVar3);
            FUN_00020b68("ResourceConfigParser","resource name [%s]",local_d0);
            android::String8::String8(aSStack_9c);
            FUN_00016f54(auStack_98);
            FUN_00016f54(auStack_84);
            android::String8::setTo(aSStack_9c);
            local_a0 = 0;
            iVar6 = mxmlFindElement(iVar5,iVar5,"ResourceDependence");
            local_17c = (uint *)0x25e53;
            local_180 = "ResourceConfigParser";
            for (; iVar6 != 0; iVar6 = mxmlFindElement(iVar6,iVar5,"ResourceDependence")) {
              pcVar3 = (char *)mxmlElementGetAttr(iVar6,local_188);
              if (pcVar3 != (char *)0x0) {
                android::String8::String8((String8 *)local_64,pcVar3);
                FUN_00020b68(local_180,local_17c,local_64[0]);
                local_a0 = local_a0 | 1;
                android::SortedVectorImpl::add(auStack_84);
                android::String8::~String8((String8 *)local_64);
              }
            }
            FUN_00017158(local_64,(String8 *)&local_d0,&local_a0);
            android::SortedVectorImpl::add(local_16c);
            FUN_000170c4(local_64);
            FUN_00016d98(&local_a0);
            android::String8::~String8((String8 *)&local_d0);
          }
        }
        fclose(__stream);
        local_17c = *(uint **)(local_16c + 8);
        for (puVar10 = (uint *)0x0; puVar10 != local_17c; puVar10 = (uint *)((int)puVar10 + 1)) {
          FUN_0001707c(&local_a0,(int)puVar10 * 0x34 + *(int *)(local_16c + 4) + 4);
          android::String8::String8(aSStack_110,aSStack_9c);
          FUN_0001705c(&local_d0,auStack_84);
          local_180 = local_c8;
          local_184 = aiStack_5c;
          for (pcVar3 = (char *)0x0; pcVar3 != local_180; pcVar3 = pcVar3 + 1) {
            android::String8::String8(aSStack_fc,(String8 *)(local_cc + (int)pcVar3 * 4));
            uVar7 = FUN_000170f0(local_16c,aSStack_fc);
            FUN_0001707c(local_64,uVar7);
            local_64[0] = local_64[0] | 0x10;
            android::SortedVectorImpl::add(local_184);
            FUN_0001717a(local_16c,aSStack_fc,local_64);
            FUN_00016d98(local_64);
            android::String8::~String8(aSStack_fc);
          }
          FUN_0001717a(local_16c,aSStack_110,&local_a0);
          FUN_000141ac(&local_d0);
          android::String8::~String8(aSStack_110);
          FUN_00016d98(&local_a0);
        }
        android::VectorImpl::VectorImpl((VectorImpl *)&local_14c,0x3c,0);
        local_14c = local_174 + 8;
        local_190 = *(char **)(local_16c + 8);
        local_18c = &local_a0;
        for (local_180 = (char *)0x0; local_180 != local_190; local_180 = local_180 + 1) {
          local_184 = &local_d0;
          FUN_0001707c(local_184,(int)local_180 * 0x34 + *(int *)(local_16c + 4) + 4);
          iVar4 = local_d0;
          local_174 = aSStack_168;
          android::String8::String8(local_174,(String8 *)&local_cc);
          if (iVar4 == 0) {
            android::String8::String8((String8 *)local_64);
            android::String8::setTo((String8 *)local_64);
            android::VectorImpl::add(local_170);
            android::String8::~String8((String8 *)local_64);
          }
          else if (iVar4 == 1) {
            local_17c = local_64;
            FUN_00016bd4(local_17c);
            FUN_00016f54(aSStack_138);
            android::SortedVectorImpl::add(aSStack_138);
            local_188 = auStack_84;
            do {
              android::String8::String8(aSStack_164,local_134);
              uVar7 = FUN_000170f0(local_16c,aSStack_164);
              FUN_0001707c(local_18c,uVar7);
              if (local_a0 == 1) {
                FUN_0001705c((SortedVectorImpl *)aSStack_110,local_188);
                android::String8::String8(aSStack_fc);
                FUN_00016f54(aSStack_f8);
                android::String8::setTo(aSStack_fc);
                android::SortedVectorImpl::operator=(aSStack_f8,(SortedVectorImpl *)aSStack_110);
                FUN_000141ac((SortedVectorImpl *)aSStack_110);
                android::SortedVectorImpl::add(local_17c);
                FUN_0001705c(aSStack_110,local_188);
                android::SortedVectorImpl::merge(aSStack_138);
                FUN_000141ac(aSStack_110);
                FUN_00016de6(aSStack_fc);
              }
              else if (local_a0 == 0x10) {
                FUN_0001705c((SortedVectorImpl *)aSStack_110,auStack_98);
                android::String8::String8(aSStack_fc);
                FUN_00016f54(aSStack_f8);
                android::String8::setTo(aSStack_fc);
                android::SortedVectorImpl::operator=(aSStack_f8,(SortedVectorImpl *)aSStack_110);
                FUN_000141ac((SortedVectorImpl *)aSStack_110);
                android::SortedVectorImpl::add(auStack_3c);
                FUN_00016e10(aSStack_fc);
              }
              else if (local_a0 == 0x11) {
                FUN_0001705c(aSStack_124,local_188);
                FUN_0001705c((SortedVectorImpl *)aSStack_110,auStack_98);
                android::String8::String8(aSStack_fc);
                FUN_00016f54(aSStack_f8);
                FUN_00016f54(aSStack_e4);
                android::String8::setTo(aSStack_fc);
                android::SortedVectorImpl::operator=(aSStack_e4,aSStack_124);
                android::SortedVectorImpl::operator=(aSStack_f8,(SortedVectorImpl *)aSStack_110);
                FUN_000141ac((SortedVectorImpl *)aSStack_110);
                FUN_000141ac(aSStack_124);
                android::SortedVectorImpl::add(auStack_50);
                FUN_0001705c(aSStack_110,local_188);
                android::SortedVectorImpl::merge(aSStack_138);
                FUN_000141ac(aSStack_110);
                FUN_00016e3a(aSStack_fc);
              }
              android::SortedVectorImpl::remove(aSStack_138);
              FUN_00016d98(local_18c);
              android::String8::~String8(aSStack_164);
            } while (local_130 != 0);
            android::VectorImpl::add((VectorImpl *)&local_14c);
            FUN_000141ac(aSStack_138);
            FUN_00016db4(local_17c);
          }
          android::String8::~String8(local_174);
          FUN_00016d98(local_184);
        }
        pSVar1 = aSStack_168 + (-0x28 - (local_144 + 7 & 0xfffffff8));
        for (pSVar8 = pSVar1; pSVar1 + local_144 != pSVar8; pSVar8 = pSVar8 + 1) {
          *pSVar8 = (String8)0x0;
        }
        for (uVar9 = 0; uVar9 < local_144; uVar9 = uVar9 + 1) {
          if (pSVar1[uVar9] == (String8)0x0) {
            FUN_00016e6c(&local_a0,uVar9 * 0x3c + local_148);
            uVar11 = uVar9;
            while (pVVar2 = local_178, uVar11 = uVar11 + 1, uVar11 != local_144) {
              if (pSVar1[uVar11] == (String8)0x0) {
                FUN_00016e6c(local_64,uVar11 * 0x3c + local_148);
                iVar4 = FUN_00016c58(&local_a0,local_64);
                if (iVar4 != 0) {
                  pSVar1[uVar11] = (String8)0x1;
                  FUN_00016db4(local_64);
                  android::VectorImpl::replaceAt((VectorImpl *)&local_14c,(uint)&local_a0);
                  uVar9 = 0xffffffff;
                  goto LAB_00017848;
                }
                FUN_00016db4(local_64);
              }
            }
            pSVar1[uVar9] = (String8)0x1;
            android::VectorImpl::add(pVVar2);
LAB_00017848:
            FUN_00016db4(&local_a0);
          }
        }
        FUN_00016ac4((VectorImpl *)&local_14c);
        goto LAB_00017858;
      }
      uVar7 = *param_2;
      pcVar3 = "invaild xml file ,root node must be Resources : %s";
    }
    FUN_00020c10("ResourceConfigParser",pcVar3,uVar7);
    fclose(__stream);
  }
LAB_00017858:
  FUN_00016a4c(local_16c);
  return local_170;
}
