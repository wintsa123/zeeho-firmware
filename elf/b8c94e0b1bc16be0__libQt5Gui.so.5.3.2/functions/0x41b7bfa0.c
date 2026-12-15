// 功能：实现 replayClipOperations：处理相关业务逻辑；调用 QPaintEngineExPrivate::replayClipOperations、QPaintEngine::painter、FUN_41b7cb50、FUN_41aee078、QVectorPath::~QVectorPath，按多分支选择处理路径，包含循环遍历，返回处理结果。
// 名称：replayClipOperations
// 地址：0x41b7bfa0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineExPrivate::replayClipOperations() */

void __thiscall QPaintEngineExPrivate::replayClipOperations(QPaintEngineExPrivate *this)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  code *pcVar5;
  QPaintEngine *this_00;
  undefined4 *puVar6;
  int iVar7;
  int local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined4 local_78;
  float *pfStack_74;
  undefined4 local_70;
  undefined4 local_6c;
  QTransform aQStack_54 [48];

  this_00 = *(QPaintEngine **)(this + 8);
  piVar1 = (int *)QPaintEngine::painter(this_00);
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    FUN_41b7cb50(&local_9c,*(int *)(*piVar1 + 8) + 0x3c);
    iVar2 = *(int *)(this_00 + 4);
    if (iVar2 != 0) {
      iVar2 = iVar2 + -4;
    }
    iVar7 = 0;
    FUN_41aee078(aQStack_54,iVar2 + 0x6c);
    while( true ) {
      iVar2 = *(int *)(this_00 + 4);
      if (*(int *)(local_9c + 0xc) - *(int *)(local_9c + 8) <= iVar7) break;
      puVar6 = *(undefined4 **)(local_9c + (*(int *)(local_9c + 8) + iVar7) * 4 + 0x10);
      if (iVar2 != 0) {
        iVar2 = iVar2 + -4;
      }
      iVar2 = QTransform::operator!=((QTransform *)(puVar6 + 1),(QTransform *)(iVar2 + 0x6c));
      if (iVar2 != 0) {
        iVar2 = *(int *)(this_00 + 4);
        if (iVar2 != 0) {
          iVar2 = iVar2 + -4;
        }
        QTransform::operator=((QTransform *)(iVar2 + 0x6c),(QTransform *)(puVar6 + 1));
        (**(code **)(*(int *)this_00 + 0x94))(this_00);
      }
      switch(*puVar6) {
      case 0:
        puVar3 = puVar6 + 0xe;
        uVar4 = puVar6[0xc];
        pcVar5 = *(code **)(*(int *)this_00 + 0x70);
        break;
      case 1:
        puVar3 = puVar6 + 0xd;
        uVar4 = puVar6[0xc];
        pcVar5 = *(code **)(*(int *)this_00 + 0x74);
        break;
      case 2:
        puVar3 = puVar6 + 0xf;
        uVar4 = puVar6[0xc];
        pcVar5 = *(code **)(*(int *)this_00 + 0x6c);
        break;
      case 3:
        local_98 = (float)puVar6[0x13];
        local_78 = 0;
        local_6c = 0x11;
        local_94 = (float)puVar6[0x14];
        local_70 = 4;
        local_90 = local_98 + (float)puVar6[0x15];
        local_84 = local_94 + (float)puVar6[0x16];
        local_8c = local_94;
        local_88 = local_90;
        local_80 = local_98;
        local_7c = local_84;
        pfStack_74 = &local_98;
        (**(code **)(*(int *)this_00 + 0x68))(this_00,(QVectorPath *)&local_78,puVar6[0xc]);
        QVectorPath::~QVectorPath((QVectorPath *)&local_78);
      default:
        goto switchD_41b7c02a_default;
      }
      (*pcVar5)(this_00,puVar3,uVar4);
switchD_41b7c02a_default:
      iVar7 = iVar7 + 1;
    }
    if (iVar2 != 0) {
      iVar2 = iVar2 + -4;
    }
    iVar2 = QTransform::operator!=(aQStack_54,(QTransform *)(iVar2 + 0x6c));
    if (iVar2 != 0) {
      iVar2 = *(int *)(this_00 + 4);
      if (iVar2 != 0) {
        iVar2 = iVar2 + -4;
      }
      QTransform::operator=((QTransform *)(iVar2 + 0x6c),aQStack_54);
      (**(code **)(*(int *)this_00 + 0x94))(this_00);
    }
    FUN_41b7cbec(&local_9c);
  }
  return;
}
