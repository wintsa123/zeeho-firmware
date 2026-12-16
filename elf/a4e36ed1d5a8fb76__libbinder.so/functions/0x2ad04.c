// 功能：实现 unflatten_binder：处理相关业务逻辑；调用 android::unflatten_binder、Parcel::readObject、android::RefBase::weakref_type::decWeak、android::RefBase::weakref_type::incWeak、android::RefBase::createWeak，操作全局量 LAB_0002ad2e、LAB_0002ad5a，根据条件分支处理，读写参数对象字段。
// 名称：unflatten_binder
// 地址：0x2ad04
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::unflatten_binder(android::sp<android::ProcessState> const&, android::Parcel const&,
   android::wp<android::IBinder>*) */

undefined4 android::unflatten_binder(sp *param_1,Parcel *param_2,wp *param_3)

{
  sp *psVar1;
  Parcel *pPVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  void *pvVar8;
  sp *local_20;
  Parcel *pPStack_1c;
  wp *pwStack_18;

  local_20 = param_1;
  pPStack_1c = param_2;
  pwStack_18 = param_3;
  puVar3 = (uint *)Parcel::readObject(param_2,false);
  if (puVar3 == (uint *)0x0) {
LAB_0002ad2e:
    uVar4 = 0x80000001;
  }
  else {
    uVar6 = *puVar3;
    if (uVar6 == 0x77622a85) {
      pvVar8 = (void *)puVar3[2];
      if (pvVar8 == (void *)0x0) {
        if (*(int *)param_3 != 0) {
          android::RefBase::weakref_type::decWeak(*(void **)(param_3 + 4));
        }
        *(undefined4 *)param_3 = 0;
        *(undefined4 *)(param_3 + 4) = 0;
        return 0;
      }
      uVar6 = puVar3[3];
      if (uVar6 != 0) {
        android::RefBase::weakref_type::incWeak(pvVar8);
      }
      if (*(int *)param_3 != 0) {
        android::RefBase::weakref_type::decWeak(*(void **)(param_3 + 4));
      }
      *(uint *)param_3 = uVar6;
      *(void **)(param_3 + 4) = pvVar8;
    }
    else {
      if (uVar6 < 0x77622a86) {
        if (uVar6 == 0x73622a85) {
          piVar7 = (int *)puVar3[3];
          if (piVar7 == (int *)0x0) {
            uVar4 = 0;
          }
          else {
            uVar4 = android::RefBase::createWeak((void *)(*(int *)(*piVar7 + -0xc) + (int)piVar7));
          }
          if (*(int *)param_3 != 0) {
            android::RefBase::weakref_type::decWeak(*(void **)(param_3 + 4));
          }
          *(int **)param_3 = piVar7;
          *(undefined4 *)(param_3 + 4) = uVar4;
          goto LAB_0002ad5a;
        }
        uVar5 = 0x73682a85;
      }
      else {
        uVar5 = 0x77682a85;
      }
      if (uVar6 != uVar5) goto LAB_0002ad2e;
      ProcessState::getWeakProxyForHandle((int)&local_20);
      pPVar2 = pPStack_1c;
      psVar1 = local_20;
      if (local_20 != (sp *)0x0) {
        android::RefBase::weakref_type::incWeak(pPStack_1c);
      }
      if (*(int *)param_3 != 0) {
        android::RefBase::weakref_type::decWeak(*(void **)(param_3 + 4));
      }
      *(sp **)param_3 = psVar1;
      *(Parcel **)(param_3 + 4) = pPVar2;
      wp<android::IBinder>::~wp((wp<android::IBinder> *)&local_20);
    }
LAB_0002ad5a:
    uVar4 = 0;
  }
  return uVar4;
}
