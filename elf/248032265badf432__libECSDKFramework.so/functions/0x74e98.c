// 功能：构造 Comments 对象。
// 名称：Comments
// 地址：0x74e98
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::Comments::Comments(Json::Value::Comments const&) */

Comments * __thiscall Json::Value::Comments::Comments(Comments *this,Comments *param_1)

{
  uint *puVar1;
  uint *__dest;
  uint *puVar2;
  void *pvVar3;
  undefined4 *puVar4;
  void *pvVar5;
  uint uVar6;
  void *pvVar7;
  undefined1 *puVar8;
  bool bVar9;
  uint local_1c;

  *(undefined4 *)this = 0;
  puVar4 = *(undefined4 **)param_1;
  if (puVar4 == (undefined4 *)0x0) {
    return this;
  }
  puVar1 = operator_new(0x48);
  puVar2 = puVar1 + 2;
  *puVar1 = (uint)puVar2;
  puVar8 = (undefined1 *)*puVar4;
  uVar6 = puVar4[1];
  if (puVar8 == (undefined1 *)0x0 && uVar6 != 0) goto LAB_00075022;
  local_1c = uVar6;
  if (uVar6 < 0x10) {
    if (uVar6 == 1) {
      *(undefined1 *)(puVar1 + 2) = *puVar8;
    }
    else if (uVar6 != 0) goto LAB_00074f9e;
  }
  else {
    puVar2 = (uint *)std::__cxx11::string::_M_create(puVar1,(uint)&local_1c);
    *puVar1 = (uint)puVar2;
    puVar1[2] = local_1c;
LAB_00074f9e:
    memcpy(puVar2,puVar8,uVar6);
    puVar2 = (uint *)*puVar1;
  }
  __dest = puVar1 + 8;
  puVar1[1] = local_1c;
  *(undefined1 *)((int)puVar2 + local_1c) = 0;
  puVar1[6] = (uint)__dest;
  puVar8 = (undefined1 *)puVar4[6];
  uVar6 = puVar4[7];
  if (puVar8 == (undefined1 *)0x0 && uVar6 != 0) goto LAB_00075022;
  local_1c = uVar6;
  if (uVar6 < 0x10) {
    if (uVar6 == 1) {
      *(undefined1 *)(puVar1 + 8) = *puVar8;
    }
    else if (uVar6 != 0) goto LAB_00074fdc;
  }
  else {
    __dest = (uint *)std::__cxx11::string::_M_create(puVar1 + 6,(uint)&local_1c);
    puVar1[6] = (uint)__dest;
    puVar1[8] = local_1c;
LAB_00074fdc:
    memcpy(__dest,puVar8,uVar6);
    __dest = (uint *)puVar1[6];
  }
  puVar2 = puVar1 + 0xe;
  puVar1[7] = local_1c;
  *(undefined1 *)((int)__dest + local_1c) = 0;
  puVar1[0xc] = (uint)puVar2;
  puVar8 = (undefined1 *)puVar4[0xc];
  uVar6 = puVar4[0xd];
  if (puVar8 == (undefined1 *)0x0 && uVar6 != 0) {
LAB_00075022:
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_1c = uVar6;
  if (uVar6 < 0x10) {
    if (uVar6 == 1) {
      *(undefined1 *)(puVar1 + 0xe) = *puVar8;
      goto LAB_00074f52;
    }
    if (uVar6 == 0) goto LAB_00074f52;
  }
  else {
    puVar2 = (uint *)std::__cxx11::string::_M_create(puVar1 + 0xc,(uint)&local_1c);
    puVar1[0xc] = (uint)puVar2;
    puVar1[0xe] = local_1c;
  }
  memcpy(puVar2,puVar8,uVar6);
  puVar2 = (uint *)puVar1[0xc];
LAB_00074f52:
  puVar1[0xd] = local_1c;
  *(undefined1 *)((int)puVar2 + local_1c) = 0;
  pvVar7 = *(void **)this;
  *(uint **)this = puVar1;
  pvVar5 = (void *)((int)pvVar7 + 0x48);
  pvVar3 = (void *)((int)pvVar7 + 0x38);
  if (pvVar7 != (void *)0x0) {
    do {
      while( true ) {
        puVar4 = (undefined4 *)((int)pvVar3 + -8);
        pvVar5 = (void *)((int)pvVar5 + -0x18);
        bVar9 = (void *)*puVar4 == pvVar3;
        pvVar3 = (void *)((int)pvVar3 + -0x18);
        if (bVar9) break;
        operator_delete((void *)*puVar4);
        if (pvVar7 == pvVar5) goto LAB_00074f7c;
      }
    } while (pvVar7 != pvVar5);
LAB_00074f7c:
    operator_delete(pvVar7);
  }
  return this;
}
